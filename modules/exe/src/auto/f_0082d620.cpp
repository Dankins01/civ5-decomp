#include <string.h>
void* AllocAligned_0082d620(unsigned int uiBytes, unsigned int uiAlign);
template <class T, bool bPODType> class BaseVector
{
public:
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    FStaticVector()
    {
        this->m_uiCurrMaxSize = L;
        this->m_pData = Alloc(this->m_uiCurrMaxSize);
    }
    T* Alloc(unsigned int uiSize)
    {
        T* pRet;
        if (uiSize > L)
        {
            pRet = (T*)AllocAligned_0082d620(uiSize * sizeof(T), __alignof(T));
            this->m_uiCurrMaxSize = uiSize;
        }
        else
        {
            pRet = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pRet;
    }
    unsigned char m_aData[L * sizeof(T)];
    bool m_bIsResized;
};
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }
    T* Alloc(unsigned int uiSize) { return 0; }
};
enum { INVALID_INDEX_0082d620 = 0x0fffffff };
// src: GUESS (confidence: low)
struct Node_0082d620
{
    int m_aiData[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PooledList_0082d620
{
    PooledList_0082d620()
        : m_uiFirstFree(INVALID_INDEX_0082d620), m_iNumAllocated(0), m_iCount(0),
          m_uiHead(INVALID_INDEX_0082d620), m_uiTail(INVALID_INDEX_0082d620), m_i20(0)
    {
    }
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    int m_iNumAllocated;  // src: GUESS (confidence: low)
    FFastVector<Node_0082d620, true> m_kNodes;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005e8770]
void ConstructValue_0082d620();
typedef void (__thiscall* Function_0082d620)(void*);
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0082d620(char* pc, int iStride, int iCount, Function_0082d620 pfn);
// src: GUESS (confidence: low)
struct Item_0082d620
{
    Item_0082d620() { ArrayForEach_0082d620(m_aacValues[0], 4, 4, (Function_0082d620)ConstructValue_0082d620); }
    char m_aacValues[4][4];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_0082d620
{
public:
    Unk_0082d620();
    int m_i00;  // src: GUESS (confidence: low)
    char m_pad04[0x3c];  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    unsigned char m_acData[0x400];  // src: GUESS (confidence: low)
    int m_iDataUsed;  // src: GUESS (confidence: low)
    FStaticVector<int, 0x1, true> m_kListA;  // src: GUESS (confidence: low)
    Item_0082d620 m_akItems[256];  // src: GUESS (confidence: low)
    FStaticVector<int, 0x1, true> m_kListB;  // src: GUESS (confidence: low)
    PooledList_0082d620 m_kPool;  // src: GUESS (confidence: low)
};
Unk_0082d620::Unk_0082d620()
    : m_i00(0)
{
    m_i40 = 1;
    m_iDataUsed = 0;
    memset(m_akItems, 0, sizeof(m_akItems));
    memset(m_acData, 0, sizeof(m_acData));
}
