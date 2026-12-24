// c5d-cflags: -/EHsc -/GL
// Empties the graphics of all cities: closes the ones in use, then empties their pool, the list of open ones and the
// pool of that list's items.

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
struct City_004e0580
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~City_004e0580();
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    char m_ac4bc[0x34];
};

// src: GUESS (confidence: low)
struct Item_004e0580
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_004e0580();
    char m_ac00[0xd0];
};

// src: GUESS (confidence: low)
class OpenList_004e0580
{
public:
    // src: GUESS (confidence: low) [0x004dcb70]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erase(m_uiFirst, 0xfffffff); }
    int m_ai00[6];
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e0580]
    void CloseAll();
    // src: GUESS (confidence: low) [0x004de960]
    void Close(City_004e0580* pkCity);
    char m_ac00000[0x1f9ac];
    FFastAllocator<City_004e0580> m_kCities;  // +0x1f9ac, src: GUESS (confidence: low)
    FFastAllocator<Item_004e0580> m_kItems;   // +0x1f9c0, src: GUESS (confidence: low)
    OpenList_004e0580 m_kOpen;                // +0x1f9d4, src: GUESS (confidence: low)
};

void Owner_004dee60::CloseAll()
{
    unsigned int uiCount = m_kCities.m_vec.m_uiCurrSize;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        if (m_kCities.IsValid(i))
            Close(&m_kCities[i]);
    }
    m_kCities.clear();
    m_kOpen.Clear();
    m_kItems.clear();
}
