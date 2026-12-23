// c5d-cflags: -/EHsc -/GL
#include <string.h>
#include <new>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_0083dc80[];
template <class T, bool bPODType> class BaseVector
{
protected:
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }
public:
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    FStaticVector(const FStaticVector& kOther);
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }
    void GrowSize(unsigned int uiFit)
    {
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }
        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
            new ((void*)&pBlock[i]) T(this->m_pData[i]);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
        m_bIsResized = true;
    }
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_0083dc80, 793,
                                           AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
        }
        else
        {
            pBlock = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pBlock;
    }
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }
    unsigned char m_aData[L * sizeof(T)];
    bool m_bIsResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Elem_0083dc80
{
public:
    Elem_0083dc80(const Elem_0083dc80& kOther);
    virtual void Slot0();
    virtual void Slot1();
    virtual ~Elem_0083dc80();
    int m_i04;  // src: GUESS (confidence: low)
};
template void FStaticVector<Elem_0083dc80, 0x200, false, 0x1b, 0>::GrowSize(unsigned int);
