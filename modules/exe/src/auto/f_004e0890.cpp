// c5d-cflags: -/EHsc -/GL
// Gives a city's graphics their look and their number, and updates what depends on it.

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
struct City_004e0890
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~City_004e0890();
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    // src: GUESS (confidence: low) [0x004d9cf0]
    void OnPartsAdded();
    // src: GUESS (confidence: low) [0x004d8a50]
    void SetVal(char cValue, int bNow);
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    char m_ac4bc[0x20];
    unsigned char m_ucValue;     // +0x4dc, src: GUESS (confidence: low)
    char m_ac4dd[0x13];
};

// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e0890]
    void ChangeLook(const unsigned int& uiCity, const unsigned int& uiNext);
    // src: GUESS (confidence: low) [0x004df540]
    void Vary(City_004e0890* pkCity);
    char m_ac00000[0x19];
    bool m_bChanged;                     // +0x19, src: GUESS (confidence: low)
    char m_ac0001a[0x1f992];
    FFastAllocator<City_004e0890> m_kCities;  // +0x1f9ac, src: GUESS (confidence: low)
};

void Owner_004dee60::ChangeLook(const unsigned int& uiCity, const unsigned int& uiNext)
{
    if (!m_kCities.IsValid(uiCity))
        return;
    City_004e0890& kCity = m_kCities[uiCity];
    Vary(&kCity);
    kCity.m_uiNext = uiNext;
    kCity.OnPartsAdded();
    kCity.SetVal(kCity.m_ucValue, 1);
    m_bChanged = true;
}
