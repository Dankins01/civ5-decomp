// c5d-cflags: -/EHsc -/GL
// Gives every city of a civilization and era its look anew, after its style of buildings changed. Without a
// civilization, the era alone counts, and the other way round.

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
class HandleVector_004dc860
{
public:
    // src: GUESS (confidence: low) [0x004dd220]
    void Assign(const HandleVector_004dc860& kOther);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct Model_004e0b40
{
    int m_ai00[4];
    HandleVector_004dc860 m_kStyles;  // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct City_004e0b40
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~City_004e0b40();
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    char m_ac000[0x4b8];
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    Model_004e0b40* m_pkModel;     // +0x4bc, src: GUESS (confidence: low)
    char m_ac4c0[0xc];
    int m_iCiv;                  // +0x4cc, src: GUESS (confidence: low)
    int m_iEra;                  // +0x4d0, src: GUESS (confidence: low)
    char m_ac4d4[0x1c];
};

// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e0b40]
    void ChangeStyle(const int& iCiv, const int& iEra);
    // src: GUESS (confidence: low) [0x004df540]
    void Vary(City_004e0b40* pkCity);
    char m_ac00000[0x1f9ac];
    FFastAllocator<City_004e0b40> m_kCities;  // +0x1f9ac, src: GUESS (confidence: low)
    char m_ac1f9c0[0x34];
    HandleVector_004dc860 m_kStyles;     // +0x1f9f4, src: GUESS (confidence: low)
};

void Owner_004dee60::ChangeStyle(const int& iCiv, const int& iEra)
{
    unsigned int uiCount = m_kCities.m_vec.m_uiCurrSize;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        if (!m_kCities.IsValid(i))
            continue;
        City_004e0b40& kCity = m_kCities[i];
        if ((iEra == -1 && iCiv == -1) || ((iEra == -1 || iCiv == -1) && (kCity.m_iEra == iEra || kCity.m_iCiv == iCiv))
            || (kCity.m_iEra == iEra && kCity.m_iCiv == iCiv))
        {
            kCity.m_pkModel->m_kStyles.Assign(m_kStyles);
            Vary(&kCity);
        }
    }
}
