// c5d-cflags: -/EHsc -/GL
// Takes a unit off the map by its handle: a handle with the top bit set is one of the big units' list, the others are
// in the grid.

// src: GUESS (confidence: low)
struct Unit_00514390
{
    int m_iFlags;                // src: GUESS (confidence: low)
    char m_ac04[0x18];
    float m_afFrom[2];           // +0x1c, src: GUESS (confidence: low)
    float m_afTo[2];             // +0x24, src: GUESS (confidence: low)
};
// src: SDK
struct Node_00514390
{
    unsigned int m_uiNext;       // src: SDK
    unsigned int m_uiPrev : 31;  // src: SDK
    unsigned int m_bDeleted : 1; // src: SDK
    Unit_00514390 m_kUnit;        // +0x08, src: GUESS (confidence: low)
};
// src: SDK
struct Units_00514390
{
    // src: SDK
    __forceinline Node_00514390& operator[](unsigned int uiNode) { return m_pNodes[uiNode]; }
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    Node_00514390* m_pNodes;       // src: SDK
    unsigned int m_uiNodes;       // src: SDK
    unsigned int m_uiMaxNodes;    // src: SDK
};
// A group of units drawn together: a list of them inside its own pool, and the vertex buffer with where they are.
// src: GUESS (confidence: low)
class Group_00514390
{
public:
    // src: SDK [0x00512890]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    Units_00514390 m_kPool;        // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // +0x14, src: SDK
    unsigned int m_uiFirst;       // +0x18, src: SDK
    unsigned int m_uiLast;        // +0x1c, src: SDK
    int m_iBuffer;                // +0x20, src: GUESS (confidence: low)
    int m_i24;
    void* m_pData;                // +0x28, src: GUESS (confidence: low)
    int m_bResort;                // +0x2c, src: GUESS (confidence: low)
    int m_bChanged;               // +0x30, src: GUESS (confidence: low)
};

// Which group a unit is in, and which one of the group it is.
// src: GUESS (confidence: low)
struct Place_00514390
{
    unsigned int m_uiGroup;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BigUnit_00514390
{
    unsigned int m_uiNext;   // src: GUESS (confidence: low)
    unsigned int m_uiPrev;   // src: GUESS (confidence: low)
    Place_00514390 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct GridUnit_00514390
{
    int m_ai00[4];
    Place_00514390 m_kPlace;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct GridPool_00514390
{
    int m_ai00[2];
    GridUnit_00514390* m_pUnits;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005133c0
{
public:
    // src: GUESS (confidence: low) [0x00513320]
    void Remove(unsigned int uiUnit);
    int m_ai00[9];
    GridPool_00514390* m_pPool;  // +0x24, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PooledList_0077d5c0
{
public:
    // src: GUESS (confidence: low) [0x0077d5c0]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiNode) const { return *(const unsigned int*)&m_pNodes[uiNode]; }
    int m_ai00[2];
    BigUnit_00514390* m_pNodes;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[3];
    unsigned int m_uiFirst;     // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;      // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Ground_00532060
{
public:
    // src: GUESS (confidence: low) [0x00532060]
    void Rebuild(const float* pfFrom, const float* pfTo, int iFirst, int iSecond);
    int m_i00;
};
// src: GUESS (confidence: low) [0x00c11b34]
extern Ground_00532060* g_pGround_00c11b34;

// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(unsigned int uiHandle);
    char m_ac00[0x6c];
    Grid_005133c0 m_kGrid;         // +0x6c, src: GUESS (confidence: low)
    PooledList_0077d5c0 m_kBig;    // +0x94, src: GUESS (confidence: low)
    Group_00514390* m_pGroups;      // +0xb4, src: GUESS (confidence: low)
    unsigned int m_uiGroups;       // +0xb8, src: GUESS (confidence: low)
};

void Pool_0059b890::Free(unsigned int uiHandle)
{
    Place_00514390 kPlace;
    if (uiHandle & 0x80000000)
    {
        unsigned int uiBig = uiHandle & 0x7fffffff;
        kPlace = m_kBig.m_pNodes[uiBig].m_kPlace;
        PooledList_0077d5c0* pBig = &m_kBig;
        pBig->Erase(uiBig, pBig->GetNext(uiBig));
    }
    else
    {
        kPlace = m_kGrid.m_pPool->m_pUnits[uiHandle].m_kPlace;
        m_kGrid.Remove(uiHandle);
    }
    Group_00514390& kGroup = m_pGroups[kPlace.m_uiGroup];
    if (g_pGround_00c11b34)
    {
        Node_00514390& kNode = kGroup.m_kPool[kPlace.m_uiUnit];
        g_pGround_00c11b34->Rebuild(kNode.m_kUnit.m_afFrom, kNode.m_kUnit.m_afTo, 0, 0);
    }
    kGroup.UnLink(kPlace.m_uiUnit, kGroup.m_kPool[kPlace.m_uiUnit].m_uiNext);
    kGroup.m_bResort = 1;
}
