// c5d-cflags: -/EHsc -/GL
// Destroys the owner of the cities' graphics.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T> class FFastVector
{
public:
    // src: SDK
    __forceinline ~FFastVector() { Free(m_pData, m_uiCurrSize); }
    // src: SDK
    __forceinline void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    // src: SDK
    __forceinline void Free(T* pElements, unsigned int uiCount)
    {
        Destroy(pElements, uiCount);
        FireFreeAligned(pElements);
    }
    // src: SDK
    __forceinline void Destroy(T* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~T();
    }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T> class FFastAllocator
{
public:
    // src: SDK
    __forceinline void clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_vec.clear();
        m_uiSize = 0;
    }
    // src: SDK
    __forceinline bool IsValid(unsigned int uiIndex) const
    {
        return uiIndex < m_vec.m_uiCurrSize && !m_vec.m_pData[uiIndex].ALLOC_GetDeleted();
    }
    // src: SDK
    __forceinline T& operator[](unsigned int uiIndex) { return m_vec.m_pData[uiIndex]; }
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    FFastVector<T> m_vec;         // src: SDK
};

// src: GUESS (confidence: low)
struct City_004e0f50
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~City_004e0f50();
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    char m_ac4bc[0x34];
};

// src: GUESS (confidence: low)
struct Item_004e0f50
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_004e0f50();
    char m_ac00[0xd0];
};

// src: GUESS (confidence: low)
class Drawer_004e0f50
{
public:
    // src: GUESS (confidence: low) [0x004e57d0]
    ~Drawer_004e0f50();
    int m_i00;
};
// src: GUESS (confidence: low)
class Looks_004e0f50
{
public:
    // src: GUESS (confidence: low) [0x00559a70]
    ~Looks_004e0f50();
    char m_ac00[0x58];
};
// src: GUESS (confidence: low)
class Part_004e0f50
{
public:
    // src: GUESS (confidence: low) [0x00468f80]
    ~Part_004e0f50();
    char m_ac0000[0xe658];
};
// src: GUESS (confidence: low)
class Shape_004e0f50
{
public:
    // src: GUESS (confidence: low) [0x006bd1a0]
    ~Shape_004e0f50();
    char m_ac000[0x174];
};
// src: GUESS (confidence: low)
struct Open_004e0f50
{
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class OpenList_004e0f50
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~OpenList_004e0f50() { m_kNodes.clear(); }
    FFastAllocator<Open_004e0f50> m_kNodes;  // src: GUESS (confidence: low)
    int m_iCount;                       // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFirst;             // src: GUESS (confidence: low)
    unsigned int m_uiLast;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e0f50]
    ~Owner_004dee60();
    char m_ac00000[0x1c];
    Shape_004e0f50 m_kShapeA;                 // +0x1c, src: GUESS (confidence: low)
    Shape_004e0f50 m_kShapeB;                 // +0x190, src: GUESS (confidence: low)
    Shape_004e0f50 m_kShapeC;                 // +0x304, src: GUESS (confidence: low)
    Shape_004e0f50 m_kShapeD;                 // +0x478, src: GUESS (confidence: low)
    char m_ac005ec[0xd58];
    Part_004e0f50 m_kPartA;                   // +0x1344, src: GUESS (confidence: low)
    Part_004e0f50 m_kPartB;                   // +0xf99c, src: GUESS (confidence: low)
    char m_ac1dff4[0x19b8];
    FFastAllocator<City_004e0f50> m_kCities;  // +0x1f9ac, src: GUESS (confidence: low)
    FFastAllocator<Item_004e0f50> m_kItems;   // +0x1f9c0, src: GUESS (confidence: low)
    OpenList_004e0f50 m_kOpen;                // +0x1f9d4, src: GUESS (confidence: low)
    Looks_004e0f50 m_kLooks;                  // +0x1f9f4, src: GUESS (confidence: low)
    Drawer_004e0f50 m_kDrawer;                // +0x1fa4c, src: GUESS (confidence: low)
};

Owner_004dee60::~Owner_004dee60()
{
}
