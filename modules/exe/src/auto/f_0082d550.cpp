// FireWorks vectors (CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h), declared here
// with only the members this constructor touches.
#include <string.h>

// Stands in for FireWorks' aligned allocator; never called from this file.
// src: GUESS (confidence: low)
void* AllocAligned_0082d550(unsigned int uiBytes, unsigned int uiAlign);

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
            pRet = (T*)AllocAligned_0082d550(uiSize * sizeof(T), __alignof(T));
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

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

    // The heap path is left out: it is never taken for a starting size of 0.
    // src: SDK
    T* Alloc(unsigned int uiSize) { return 0; }
};

enum { INVALID_INDEX_0082d550 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Entry_0082d550
{
    Entry_0082d550()
    {
        m_i10 = 0;
        m_i14 = 0;
        m_i0C = 0;
        m_i38 = 0;
        m_i1C = 0;
    }

    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    int m_i0C;          // +0x0c
    // src: GUESS (confidence: low)
    int m_i10;          // +0x10
    // src: GUESS (confidence: low)
    int m_i14;          // +0x14
    char m_pad18[4];
    // src: GUESS (confidence: low)
    int m_i1C;          // +0x1c
    char m_pad20[0x18];
    // src: GUESS (confidence: low)
    int m_i38;          // +0x38
    char m_pad3C[4];
};

// A pooled list (the same layout as PooledList_00618610) with a FireWorks vector of nodes.
// src: GUESS (confidence: low)
struct PooledList_0082d550
{
    PooledList_0082d550()
        : m_uiFirstFree(INVALID_INDEX_0082d550), m_iNumAllocated(0), m_iCount(0),
          m_uiHead(INVALID_INDEX_0082d550), m_uiTail(INVALID_INDEX_0082d550), m_i20(0)
    {
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;                 // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                        // +0x04
    // src: GUESS (confidence: low)
    FFastVector<Entry_0082d550, true> m_kNodes; // +0x08
    // src: GUESS (confidence: low)
    int m_iCount;                               // +0x14
    // src: GUESS (confidence: low)
    unsigned int m_uiHead;                      // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiTail;                      // +0x1c
    // src: GUESS (confidence: low)
    int m_i20;                                  // +0x20
};

// src: GUESS (confidence: low)
class Unk_0082d550
{
public:
    // src: GUESS (confidence: low) [0x0082d550]
    Unk_0082d550();

    // src: GUESS (confidence: low)
    int m_i00;                                  // +0x00
    char m_pad04[0x3c];
    // src: GUESS (confidence: low)
    int m_i40;                                  // +0x40
    // src: GUESS (confidence: low)
    unsigned char m_acData[0x1000];             // +0x44
    // src: GUESS (confidence: low)
    int m_i1044;                                // +0x1044
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x40, true> m_kListA;    // +0x1048
    // src: GUESS (confidence: low)
    Entry_0082d550 m_aEntries[0x400];           // +0x1158
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x40, true> m_kListB;    // +0x11158
    // src: GUESS (confidence: low)
    PooledList_0082d550 m_kPool;                // +0x11268
};

Unk_0082d550::Unk_0082d550()
    : m_i00(0)
{
    m_i40 = 1;
    m_i1044 = 0;
    memset(m_aEntries, 0, sizeof(m_aEntries));
    memset(m_acData, 0, sizeof(m_acData));
}
