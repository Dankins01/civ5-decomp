// FireWorks vectors (CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h), declared here
// with only the members this constructor touches.
#include <string.h>

// Stands in for FireWorks' aligned allocator; never called from this file.
// src: GUESS (confidence: low)
void* AllocAligned_0059ec00(unsigned int uiBytes, unsigned int uiAlign);

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// A vector that keeps its first L elements inside the object.
// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FStaticVector()
    {
        this->m_uiCurrMaxSize = L;
        this->m_pData = Alloc(this->m_uiCurrMaxSize);
    }

    // src: SDK
    T* Alloc(unsigned int uiSize)
    {
        T* pRet;
        if (uiSize > L)
        {
            pRet = (T*)AllocAligned_0059ec00(uiSize * sizeof(T), __alignof(T));
            this->m_uiCurrMaxSize = uiSize;
        }
        else
        {
            pRet = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pRet;
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// A 60-byte element of the second vector.
// src: GUESS (confidence: low)
struct Elem_0059ec00
{
    int m_ai[15];
};

// src: GUESS (confidence: low)
class Unk_0059ec00
{
public:
    // src: GUESS (confidence: low) [0x0059ec00]
    Unk_0059ec00();

    // src: GUESS (confidence: low)
    FStaticVector<int, 2, true> m_kFirst;               // +0x00
    // src: GUESS (confidence: low)
    FStaticVector<Elem_0059ec00, 2, true> m_kSecond;    // +0x18
    // src: GUESS (confidence: low)
    float m_fA0;                                        // +0xa0
    // src: GUESS (confidence: low)
    float m_fA4;                                        // +0xa4
    // src: GUESS (confidence: low)
    float m_fA8;                                        // +0xa8
    // src: GUESS (confidence: low)
    int m_iAC;                                          // +0xac
    // src: GUESS (confidence: low)
    int m_iB0;                                          // +0xb0
    // src: GUESS (confidence: low)
    float m_fB4;                                        // +0xb4
    // src: GUESS (confidence: low)
    short m_sB8;                                        // +0xb8
    // src: GUESS (confidence: low)
    char m_cBA;                                         // +0xba
};

Unk_0059ec00::Unk_0059ec00()
    : m_fA0(1.0f), m_fA4(0.0f), m_fA8(1.0f), m_iAC(-1), m_iB0(-1), m_fB4(0.0f), m_sB8(0), m_cBA(2)
{
}
