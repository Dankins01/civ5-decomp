// c5d-cflags: -/EHsc -/GL
// Empties a city's overlay: clears its list of buildings and gives its buffers and its texture back.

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
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct City_004defb0
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~City_004defb0();
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    char m_ac000[0x2f8];
    unsigned char m_aucParts[0x1b0];  // +0x2f8, src: GUESS (confidence: low)
    unsigned char m_ucParts;          // +0x4a8, src: GUESS (confidence: low)
    unsigned char m_uc4a9;            // src: GUESS (confidence: low)
    unsigned char m_uc4aa;            // src: GUESS (confidence: low)
    int m_iTexture;                   // +0x4ac, src: GUESS (confidence: low)
    int m_iVertices;                  // +0x4b0, src: GUESS (confidence: low)
    int m_iIndices;                   // +0x4b4, src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    char m_ac4bc[0x34];
};

// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004defb0]
    void ClearOverlay(const unsigned int& uiCity, int);
    char m_ac00000[0x1f9ac];
    FFastAllocator<City_004defb0> m_kCities;  // +0x1f9ac, src: GUESS (confidence: low)
};

void Owner_004dee60::ClearOverlay(const unsigned int& uiCity, int)
{
    if (!m_kCities.IsValid(uiCity))
        return;
    City_004defb0& kCity = m_kCities[uiCity];
    unsigned int uiParts = kCity.m_ucParts;
    for (unsigned int i = 0; i < uiParts; ++i)
        kCity.m_aucParts[i] = 0;
    kCity.m_ucParts = 0;
    kCity.m_uc4aa = 0;
    kCity.m_uc4a9 = 0;
    if (kCity.m_iIndices != 0)
        g_kIndexBuffers_02ef9700.Release(kCity.m_iIndices);
    if (kCity.m_iVertices != 0)
        g_kVertexBuffers_02ea5140.Release(kCity.m_iVertices);
    if (kCity.m_iTexture != 0)
        g_pkTextures_0044d0f0->ReleaseHandle(kCity.m_iTexture);
    kCity.m_iIndices = 0;
    kCity.m_iVertices = 0;
    kCity.m_iTexture = 0;
}
