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

enum { INVALID_INDEX_0082d0c0 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Node_0082d0c0
{
    int m_aiData[16];
};

// A pooled list (the same layout as PooledList_0082d550).
// src: GUESS (confidence: low)
struct PooledList_0082d0c0
{
    PooledList_0082d0c0()
        : m_uiFirstFree(INVALID_INDEX_0082d0c0), m_iNumAllocated(0), m_iCount(0),
          m_uiHead(INVALID_INDEX_0082d0c0), m_uiTail(INVALID_INDEX_0082d0c0), m_i20(0)
    {
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;                 // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                        // +0x04
    // src: GUESS (confidence: low)
    FFastVector<Node_0082d0c0, true> m_kNodes;  // +0x08
    // src: GUESS (confidence: low)
    int m_iCount;                               // +0x14
    // src: GUESS (confidence: low)
    unsigned int m_uiHead;                      // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiTail;                      // +0x1c
    // src: GUESS (confidence: low)
    int m_i20;                                  // +0x20
};

// The same shape as Unk_0082d550, larger: a 2 MB buffer, four static lists, a 14 MB block, a
// fifth list and a pooled list. Its siblings 0x0082d180/0x0082d240/0x0082d300/0x0082d3c0 differ
// only in sizes.
// src: GUESS (confidence: low)
class Unk_0082d0c0
{
public:
    // src: GUESS (confidence: low) [0x0082d0c0]
    Unk_0082d0c0();

    // src: GUESS (confidence: low)
    int m_i00;                                      // +0x00
    char m_pad04[0x3c];
    // src: GUESS (confidence: low)
    int m_i40;                                      // +0x40
    // src: GUESS (confidence: low)
    unsigned char m_acData[0x200000];               // +0x44
    // src: GUESS (confidence: low)
    int m_iDataUsed;                                 // +0x200044
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x200, true> m_aLists[4];    // +0x200048
    // src: GUESS (confidence: low)
    unsigned char m_acBlock[0xe00000];              // +0x202088
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x200, true> m_kListB;       // +0x1002088
    // src: GUESS (confidence: low)
    PooledList_0082d0c0 m_kPool;                    // +0x1002898
};

Unk_0082d0c0::Unk_0082d0c0()
    : m_i00(0)
{
    m_i40 = 1;
    m_iDataUsed = 0;
    memset(m_acBlock, 0, sizeof(m_acBlock));
    memset(m_acData, 0, sizeof(m_acData));
}
