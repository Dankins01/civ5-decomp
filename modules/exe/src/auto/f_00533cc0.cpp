// Fills an object's five vectors of indices from five arrays: makes room in all of them, then copies.
#include <string.h>

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize;
    }



    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00533230
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
class IndexSets_00533cc0
{
public:
    void Set(const int* pA, unsigned int uiA, const int* pB, unsigned int uiB, const int* pC, unsigned int uiC,
             // src: GUESS (confidence: low) [0x00533cc0]
             const int* pD, unsigned int uiD, const int* pE, unsigned int uiE);

    // src: GUESS (confidence: low)
    typedef FStaticVector<Elem_00533230, 8096, true, 0x2b, 261> IndexVector;
    // src: GUESS (confidence: low)
    char m_pad0000[0x244c];
    // src: GUESS (confidence: low)
    IndexVector m_kA;
    // src: GUESS (confidence: low)
    IndexVector m_kB;
    // src: GUESS (confidence: low)
    IndexVector m_kC;
    // src: GUESS (confidence: low)
    IndexVector m_kD;
    // src: GUESS (confidence: low)
    IndexVector m_kE;
};

void IndexSets_00533cc0::Set(const int* pA, unsigned int uiA, const int* pB, unsigned int uiB, const int* pC, unsigned int uiC,
                       const int* pD, unsigned int uiD, const int* pE, unsigned int uiE)
{
    m_kA.SetSize(uiA);
    m_kB.SetSize(uiB);
    m_kC.SetSize(uiC);
    m_kD.SetSize(uiD);
    m_kE.SetSize(uiE);
    if (uiA)
        memcpy(m_kA.m_pData, pA, uiA * sizeof(int));
    if (uiB)
        memcpy(m_kB.m_pData, pB, uiB * sizeof(int));
    if (uiC)
        memcpy(m_kC.m_pData, pC, uiC * sizeof(int));
    if (uiD)
        memcpy(m_kD.m_pData, pD, uiD * sizeof(int));
    if (uiE)
        memcpy(m_kE.m_pData, pE, uiE * sizeof(int));
}
