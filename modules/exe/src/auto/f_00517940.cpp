// c5d-cflags: -/EHsc -/GL
// Packs a row of numbers: every run of the same number becomes how often it comes and the number itself.
#include <new>

// src: GUESS (confidence: low)
struct TerrainPieceAllocator_005084e0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC> class FFastVector
{
public:
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    // src: SDK [0x00515ee0]
    void GrowSize(unsigned int uiFit);
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
typedef FFastVector<unsigned short, true, 0x2b, 0x109, TerrainPieceAllocator_005084e0> ShortVector_00517940;

// src: GUESS (confidence: low) [0x00517940]
void PackRuns_00517940(const unsigned short* pusData, unsigned int uiCount, ShortVector_00517940& kPacked)
{
    unsigned short usValue = *pusData++;
    unsigned short usRun = 1;
    for (unsigned int i = 1; i < uiCount; ++i)
    {
        if (usValue != *pusData || usRun == 0xffff)
        {
            kPacked.push_back(usRun);
            kPacked.push_back(usValue);
            usRun = 0;
        }
        usValue = *pusData;
        ++usRun;
        ++pusData;
    }
    kPacked.push_back(usRun);
    kPacked.push_back(usValue);
}
