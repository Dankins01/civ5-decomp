// c5d-cflags: -/EHsc -/GL
// Fills in the parts of a draw record that depend on the mesh and the state it is drawn with.
// src: GUESS (confidence: low)
struct Part_005a99f0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Mesh_005a99f0
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Draw_005a99f0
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
class Value_008521c0
{
public:
    // src: GUESS (confidence: low) [0x008521c0]
    void GetComponents(int* piFirst, int* piSecond, int* piThird) const;
};

// src: GUESS (confidence: low)
class Renderer_005a99f0
{
public:
    // src: GUESS (confidence: low) [0x005a8020]
    void Bind_005a8020(Renderer_005a99f0* pRenderer, Draw_005a99f0* pDraw, void* pResource, Part_005a99f0* pPart, Mesh_005a99f0* pMesh, int iKey);
};

void Renderer_005a99f0::Bind_005a8020(Renderer_005a99f0* pRenderer, Draw_005a99f0* pDraw, void* pResource, Part_005a99f0* pPart, Mesh_005a99f0* pMesh, int iKey)
{
    pDraw->m_iName = (int)reinterpret_cast<StringPool_00481740*>(&g_kService_0059f690)->Add(pMesh->m_szName);
    pDraw->m_bNamed = 1;
    pDraw->m_iStates = (reinterpret_cast<Owner_008eb5b0*>(this)->*reinterpret_cast<int (Owner_008eb5b0::*)(int)>(&Owner_008eb5b0::Forward))((int)pResource);
    int iKind = *static_cast<int*>(pResource);
    if (iKind != 0x38 && iKind != 0x39)
    {
        pDraw->m_usFlags = 1;
        return;
    }
    Entry_00851380* pEntry = reinterpret_cast<Table_00851380*>(this)->Find(iKey);
    if (pEntry != 0)
    {
        int iFirst = 0;
        int iSecond = 0;
        int iThird = 0;
        reinterpret_cast<const Value_008521c0*>(pEntry->m_acValue)->GetComponents(&iFirst, &iSecond, &iThird);
        if (iThird == 4)
            pDraw->m_usFlags = 1;
        else
            pDraw->m_usFlags = 0;
        return;
    }
    pDraw->m_usFlags = 0;
}
