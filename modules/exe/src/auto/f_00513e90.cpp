// c5d-cflags: -/EHsc -/GL
// Fills the vertex buffer of every group of units that changed, and marks its units as new.

// src: GUESS (confidence: low)
struct Unit_00513e90
{
    int m_iFlags;                // src: GUESS (confidence: low)
    char m_ac04[0x18];
    float m_afFrom[2];           // +0x1c, src: GUESS (confidence: low)
    float m_afTo[2];             // +0x24, src: GUESS (confidence: low)
};
// src: SDK
struct Node_00513e90
{
    unsigned int m_uiNext;       // src: SDK
    unsigned int m_uiPrev : 31;  // src: SDK
    unsigned int m_bDeleted : 1; // src: SDK
    Unit_00513e90 m_kUnit;        // +0x08, src: GUESS (confidence: low)
};
// src: SDK
struct Units_00513e90
{
    // src: SDK
    __forceinline Node_00513e90& operator[](unsigned int uiNode) { return m_pNodes[uiNode]; }
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    Node_00513e90* m_pNodes;       // src: SDK
    unsigned int m_uiNodes;       // src: SDK
    unsigned int m_uiMaxNodes;    // src: SDK
};
// A group of units drawn together: a list of them inside its own pool, and the vertex buffer with where they are.
// src: GUESS (confidence: low)
class Group_00513e90
{
public:
    // src: SDK [0x00512890]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    Units_00513e90 m_kPool;        // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // +0x14, src: SDK
    unsigned int m_uiFirst;       // +0x18, src: SDK
    unsigned int m_uiLast;        // +0x1c, src: SDK
    int m_iBuffer;                // +0x20, src: GUESS (confidence: low)
    int m_i24;
    void* m_pData;                // +0x28, src: GUESS (confidence: low)
    int m_bResort;                // +0x2c, src: GUESS (confidence: low)
    int m_bChanged;               // +0x30, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUsage, int iFlags);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low) [0x00824e60]
void __stdcall SetVertexBufferData_00824e60(int iBuffer, const void* pData, int iBytes);

// src: GUESS (confidence: low)
class World_0051b050
{
public:
    // src: GUESS (confidence: low) [0x00513e90]
    void Prepare();
    char m_ac00[0xb4];
    Group_00513e90* m_pGroups;  // +0xb4, src: GUESS (confidence: low)
    unsigned int m_uiGroups;   // +0xb8, src: GUESS (confidence: low)
};

void World_0051b050::Prepare()
{
    // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall function.
    // src: GUESS (confidence: low)
    typedef void (__thiscall *SetData_00513e90)(Game_00669660*, int, const void*, int);
    for (unsigned int i = 0; i < m_uiGroups; ++i)
    {
        Group_00513e90& kGroup = m_pGroups[i];
        if (kGroup.m_bChanged)
        {
            if (kGroup.m_iBuffer == 0)
                kGroup.m_iBuffer = g_game_03010570->CreateVertexBuffer(0x12, 0xffff, 0, 1);
            ((SetData_00513e90)SetVertexBufferData_00824e60)(g_game_03010570, kGroup.m_iBuffer, kGroup.m_pData, 0);
            for (unsigned int ui = kGroup.m_uiFirst; ui != 0xfffffff;)
            {
                kGroup.m_kPool[ui].m_kUnit.m_iFlags |= 1;
                if (ui == 0xfffffff)
                    ui = kGroup.m_uiFirst;
                else
                    ui = kGroup.m_kPool[ui].m_uiNext;
            }
            kGroup.m_bChanged = 0;
        }
    }
}
