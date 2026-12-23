// c5d-cflags: -/EHsc -/GL
// Fills in the parts of a draw record that depend on the mesh and the state it is drawn with.
// src: GUESS (confidence: low)
struct Part_004ff2c0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Mesh_004ff2c0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Draw_004ff2c0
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
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481680]
    void* Add(const char* szText);
};
// src: GUESS (confidence: low)
class Service_0059f690;
// src: GUESS (confidence: low) [0x06027870]
extern Service_0059f690 g_kService_0059f690;
// src: GUESS (confidence: low)
class Owner_008eb5b0
{
public:
    // Its result is used here, though its name says that it has none.
    // src: GUESS (confidence: low) [0x00851210]
    void Forward(int iValue);
};
// src: GUESS (confidence: low)
class Item_008ec860
{
public:
    // src: GUESS (confidence: low) [0x008522f0]
    bool Check() const;
};

// src: GUESS (confidence: low)
class Renderer_004ff2c0
{
public:
    // src: GUESS (confidence: low) [0x004fc7f0]
    void Bind_004fc7f0(Renderer_004ff2c0* pRenderer, Draw_004ff2c0* pDraw, void* pResource, Part_004ff2c0* pPart, Mesh_004ff2c0* pMesh, int iKey);
};

void Renderer_004ff2c0::Bind_004fc7f0(Renderer_004ff2c0* pRenderer, Draw_004ff2c0* pDraw, void* pResource, Part_004ff2c0* pPart, Mesh_004ff2c0* pMesh, int iKey)
{
    Entry_00851380* pEntry = reinterpret_cast<Table_00851380*>(this)->Find(iKey);
    pDraw->m_iName = (int)reinterpret_cast<StringPool_00481740*>(&g_kService_0059f690)->Add(pMesh->m_szName);
    pDraw->m_bNamed = 1;
    pDraw->m_iStates = (reinterpret_cast<Owner_008eb5b0*>(this)->*reinterpret_cast<int (Owner_008eb5b0::*)(int)>(&Owner_008eb5b0::Forward))((int)pResource);
    if (reinterpret_cast<Item_008ec860*>(pEntry->m_acValue)->Check())
    {
        pDraw->m_usFlags &= ~7;
        pDraw->m_usFlags |= 0x10;
    }
    else
    {
        pDraw->m_usFlags &= ~0x10;
    }
    pDraw->m_usFlags &= ~8;
}
