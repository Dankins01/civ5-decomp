// c5d-cflags: -/EHsc -/GL
// Takes every unit off the map: gives the groups' vertex buffers back, empties their lists and the grid.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Unit_00514c00
{
    int m_iFlags;                // src: GUESS (confidence: low)
    char m_ac04[0x18];
    float m_afFrom[2];           // +0x1c, src: GUESS (confidence: low)
    float m_afTo[2];             // +0x24, src: GUESS (confidence: low)
};
// src: SDK
struct Node_00514c00
{
    unsigned int m_uiNext;       // src: SDK
    unsigned int m_uiPrev : 31;  // src: SDK
    unsigned int m_bDeleted : 1; // src: SDK
    Unit_00514c00 m_kUnit;        // +0x08, src: GUESS (confidence: low)
};
// src: SDK
template <class T> struct Vector_00514c00
{
    // src: SDK
    __forceinline ~Vector_00514c00() { Free(m_pData, m_uiCurrSize); }
    // src: SDK
    __forceinline void Destroy(T* pData, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pData[i].~T();
    }
    // src: SDK
    __forceinline void Free(T* pData, unsigned int uiCount)
    {
        Destroy(pData, uiCount);
        FireFreeAligned(pData);
    }
    // src: SDK
    __forceinline void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
struct Units_00514c00
{
    // src: SDK
    __forceinline ~Units_00514c00()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_kNodes.clear();
        m_uiSize = 0;
    }
    // src: SDK
    __forceinline Node_00514c00& operator[](unsigned int uiNode) { return m_kNodes.m_pData[uiNode]; }
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    Vector_00514c00<Node_00514c00> m_kNodes;  // src: SDK
};
// A group of units drawn together: a list of them inside its own pool, and the vertex buffer with where they are.
// src: GUESS (confidence: low)
class Group_00514c00
{
public:
    // src: SDK [0x00512890]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    Units_00514c00 m_kPool;        // src: GUESS (confidence: low)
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
struct BigUnit_00514c00;
// src: GUESS (confidence: low)
class Grid_005133c0
{
public:
    // src: GUESS (confidence: low) [0x005133c0]
    void Clear();
    int m_ai00[10];
};

// src: GUESS (confidence: low)
class PooledList_0077d5c0
{
public:
    // src: GUESS (confidence: low) [0x0077d5c0]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low)
    __forceinline void clear() { Erase(m_uiFirst, 0xfffffff); }
    int m_ai00[2];
    BigUnit_00514c00* m_pNodes;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[3];
    unsigned int m_uiFirst;     // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;      // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;

// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514c00]
    void Clear_00514c00();
    char m_ac00[0x6c];
    Grid_005133c0 m_kGrid;                 // +0x6c, src: GUESS (confidence: low)
    PooledList_0077d5c0 m_kBig;            // +0x94, src: GUESS (confidence: low)
    Vector_00514c00<Group_00514c00> m_kGroups;  // +0xb4, src: GUESS (confidence: low)
};

void Pool_0059b890::Clear_00514c00()
{
    for (unsigned int i = 0; i < m_kGroups.m_uiCurrSize; ++i)
    {
        Group_00514c00& kGroup = m_kGroups.m_pData[i];
        if (kGroup.m_iBuffer)
        {
            g_kVertexBuffers_02ea5140.Release(kGroup.m_iBuffer);
            kGroup.m_iBuffer = 0;
        }
        Group_00514c00& kList = m_kGroups.m_pData[i];
        kList.UnLink(kList.m_uiFirst, 0xfffffff);
        FStringFree(kGroup.m_pData);
    }
    m_kBig.clear();
    m_kGrid.Clear();
    m_kGroups.clear();
}
