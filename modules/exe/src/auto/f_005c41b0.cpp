// c5d-review: RemapCode_004e2800 is called through a cast to a member-style (__thiscall) function pointer, as it is declared without its unused object.
// The sprite for a shader's name in this batch, added if it isn't there yet: a copy of one of the four ready-made ones,
// picked by the shader's number.

// src: GUESS (confidence: medium) [0x008521a0]
int __fastcall GetField_008ec710(void* p);
// src: GUESS (confidence: medium) [0x007e1610]
int FindShaderId_007e1610(const char* szName);
// src: GUESS (confidence: low) [0x004e2800]
int __stdcall RemapCode_004e2800(int iCode);

// src: GUESS (confidence: low)
struct Entry_008eb640;
// src: GUESS (confidence: low)
class Owner_008eb640
{
public:
    // src: GUESS (confidence: low) [0x008512a0]
    Entry_008eb640* Find(int key) const;
};
// src: GUESS (confidence: low)
class Sprite_00851920
{
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct ShaderSource_004e3200
{
    int m_field00;
    int m_kName;
};
// src: GUESS (confidence: low)
struct Defaults_005c41b0
{
    Sprite_00851920* m_akSprites;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_00851920
{
public:
    // src: GUESS (confidence: low) [0x00851920]
    Sprite_00851920* Add(const Sprite_00851920& kSprite);
    Sprite_00851920* FindOrAdd_005c41b0(ShaderSource_004e3200* pSource);

    // The original calls it as a member; the matched function doesn't use the object, so it is declared without one.
    int Remap(int iCode)
    {
        typedef int (__thiscall* RemapFunction)(Batch_00851920*, int);
        return reinterpret_cast<RemapFunction>(RemapCode_004e2800)(this, iCode);
    }

    int m_ai00[4];
    Defaults_005c41b0* m_pkDefaults;  // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c41b0]
Sprite_00851920* Batch_00851920::FindOrAdd_005c41b0(ShaderSource_004e3200* pSource)
{
    int iId = FindShaderId_007e1610((const char*)GetField_008ec710(&pSource->m_kName));
    if (iId == -1)
        iId = 0x2a;
    int iCode;
    if (iId == 1)
        iCode = 4;
    else
        iCode = Remap(iId);
    Sprite_00851920* pkSprite = reinterpret_cast<Sprite_00851920*>(reinterpret_cast<Owner_008eb640*>(this)->Find(iCode));
    if (!pkSprite)
    {
        const Sprite_00851920* pk;
        if (iCode == 4)
            pk = &m_pkDefaults->m_akSprites[2];
        else if (iCode == 3)
            pk = &m_pkDefaults->m_akSprites[0];
        else if (iCode == 6)
            pk = &m_pkDefaults->m_akSprites[1];
        else
            pk = &m_pkDefaults->m_akSprites[3];
        return Add(*pk);
    }
    return pkSprite;
}
