// Checks the owner's current id against a 256-bit set: 1 when there is no id, 2 when the game
// object's lookup (vtable slot 0x34) gives an index whose bit is set, 0 otherwise.

// src: GUESS (confidence: low)
class GameObject_005c4610
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual int __stdcall FindIndex(int iId, int iFlags);
};

// Declared as in f_005ea1e0.cpp, holding this file's object type.
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    GameObject_005c4610* Detach()
    {
        GameObject_005c4610* p = m_object;
        m_object = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    GameObject_005c4610* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// Declared as in f_005c3c90.cpp.
// src: GUESS (confidence: low)
struct UnkBitset256_005c3c90
{
    unsigned char m_bits[0x20];
    bool TestBit_005c3c90(unsigned int idx);
};

// src: GUESS (confidence: low)
struct OwnerData_005c4610
{
    char m_ac0000[0x1764];
    // src: GUESS (confidence: low)
    int m_iId;   // +0x1764
};

// src: GUESS (confidence: low)
class Owner_005c4610
{
public:
    // src: GUESS (confidence: low) [0x005c4610]
    int CheckId(UnkBitset256_005c3c90* pBits);

private:
    // src: GUESS (confidence: low)
    OwnerData_005c4610* m_pData;
};

int Owner_005c4610::CheckId(UnkBitset256_005c3c90* pBits)
{
    int iId = m_pData->m_iId;
    if (iId == 0)
        return 1;
    GameObject_005c4610* pGame = MakeHandle_0066a390().Detach();
    if (pGame)
    {
        int iIndex = pGame->FindIndex(iId, 1);
        if (iIndex >= 0 && pBits->TestBit_005c3c90(iIndex))
        {
            pGame->Release();
            return 2;
        }
        pGame->Release();
    }
    return 0;
}
