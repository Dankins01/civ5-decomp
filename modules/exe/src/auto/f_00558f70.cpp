// c5d-cflags: -/EHsc -/GL
// Fills in the parts of a draw record that depend on the mesh and the state it is drawn with.
// src: GUESS (confidence: low)
struct Part_00559ce0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Mesh_00559ce0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Draw_00559ce0
{
    int m_iName;                   // src: GUESS (confidence: low)
    short m_s04;
    unsigned short m_bNamed : 1;   // +0x06, src: GUESS (confidence: low)
    unsigned short m_usRest : 15;  // src: GUESS (confidence: low)
    int m_i08;
    int m_iStates;                 // +0x0c, src: GUESS (confidence: low)
    int m_ai10[8];
    unsigned short m_ausIds[5];    // +0x30, src: GUESS (confidence: low)
    unsigned short m_usFlags;      // +0x3a, src: GUESS (confidence: medium)

    // Turns a flag on or off.
    // src: GUESS (confidence: low)
    void SetFlag(unsigned short usFlag, bool bOn)
    {
        if (bOn)
            m_usFlags |= usFlag;
        else
            m_usFlags &= ~usFlag;
    }
};
// src: GUESS (confidence: low)
struct Entry_00851380
{
    int m_iId;  // src: GUESS (confidence: low)
    char m_acValue[0x84];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int iKey);
};
// src: GUESS (confidence: low)
struct EntryOwner_00558a10;
// src: GUESS (confidence: low)
struct NamedItem_00558a10;
// src: GUESS (confidence: low)
class KeyBuilder_00558a10
{
public:
    // src: GUESS (confidence: low) [0x00558a10]
    int BuildKey(const EntryOwner_00558a10& kOwner, const NamedItem_00558a10& kItem, int iMesh, int iKey);
};
// src: GUESS (confidence: low)
class Unk_008ec800
{
public:
    // src: GUESS (confidence: low) [0x008522b0]
    bool HasSecondValue();
    // src: GUESS (confidence: low) [0x00852290]
    bool HasValue();
};
// src: GUESS (confidence: low)
class Host_008ec840
{
public:
    // src: GUESS (confidence: low) [0x008522d0]
    bool IsValid() const;
};
// src: GUESS (confidence: low)
class Item_008ec860
{
public:
    // src: GUESS (confidence: low) [0x008522f0]
    bool Check() const;
};

// src: GUESS (confidence: low)
class Renderer_00559ce0
{
public:
    // src: GUESS (confidence: low) [0x00558f70]
    void Bind_00558f70(Renderer_00559ce0* pRenderer, Draw_00559ce0* pDraw, void* pResource, Part_00559ce0* pPart, Mesh_00559ce0* pMesh, int iKey);
};

void Renderer_00559ce0::Bind_00558f70(Renderer_00559ce0* pRenderer, Draw_00559ce0* pDraw, void* pResource, Part_00559ce0* pPart, Mesh_00559ce0* pMesh, int iKey)
{
    pDraw->m_iName = reinterpret_cast<KeyBuilder_00558a10*>(this)->BuildKey(reinterpret_cast<const EntryOwner_00558a10&>(*pRenderer),
        reinterpret_cast<const NamedItem_00558a10&>(*pPart), (int)pMesh, iKey);
    pDraw->m_iStates = 0;
    Entry_00851380* pEntry = reinterpret_cast<Table_00851380*>(this)->Find(iKey);
    pDraw->SetFlag(2, reinterpret_cast<Unk_008ec800*>(pEntry->m_acValue)->HasSecondValue());
    pDraw->SetFlag(4, reinterpret_cast<Unk_008ec800*>(pEntry->m_acValue)->HasValue());
    pDraw->SetFlag(8, reinterpret_cast<Host_008ec840*>(pEntry->m_acValue)->IsValid());
    if (reinterpret_cast<Item_008ec860*>(pEntry->m_acValue)->Check())
    {
        pDraw->m_usFlags &= ~7;
        pDraw->m_usFlags |= 0x10;
    }
    else
    {
        pDraw->m_usFlags &= ~0x10;
    }
    pDraw->m_usFlags &= ~0x18;
    pDraw->m_usFlags |= 2;
}
