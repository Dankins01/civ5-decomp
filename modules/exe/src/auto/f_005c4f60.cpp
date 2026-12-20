// Sets up one renderer-backed owner: keeps the id, reserves room for 64 entries in its list
// (the built-in store) and adds a zero entry, attaches the renderer to its host with mode id + 0x10
// and stores the last argument in the host.
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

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
    void reserve(unsigned int uiResSize)
    {
        GrowSizeToFit(uiResSize);
    }
    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        this->m_uiCurrMaxSize = uiFit;
        T* pTemp = Alloc(this->m_uiCurrMaxSize);
        memcpy((void*)pTemp, (void*)this->m_pData, sizeof(T) * this->m_uiCurrSize);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pTemp;
        m_bIsResized = true;
    }
    // src: SDK
    T* Alloc(unsigned int uiSize)
    {
        T* pRet;
        if (uiSize > L)
        {
            pRet = (T*)FireMallocAligned(uiSize * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                         AllocPool, nSubID);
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
    void Free(T* pVal, unsigned int uiNumElements)
    {
        if (pVal != (T*)m_aData)
            FireFreeAligned(pVal);
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_004e3940
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// The renderer interface from f_008511d0.cpp (only a pointer is passed here).
// src: GUESS (confidence: low)
class Renderer_008eb570;

// The host from f_008511d0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_008eb570
{
public:
    // src: GUESS (confidence: low) [0x008eb570]
    void Attach(Renderer_008eb570* renderer, int mode);
    // src: GUESS (confidence: low)
    char m_pad0[0x288];
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    Renderer_008eb570* m_renderer;
    // src: GUESS (confidence: low)
    char m_settings[0x20];
};

// src: GUESS (confidence: low)
class Owner_005c4f60
{
public:
    // src: GUESS (confidence: low)
    void Init(int iId, Renderer_008eb570* pRenderer, int iValue);

    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    Host_008eb570 m_kHost;    // +0x4
    // src: GUESS (confidence: low)
    char m_pad2b4[0x1384];
    // src: GUESS (confidence: low)
    FStaticVector<Elem_004e3940, 64, true, 0x15, 0> m_kList;    // +0x1638
};

// src: GUESS (confidence: low) [0x005c4f60]
void Owner_005c4f60::Init(int iId, Renderer_008eb570* pRenderer, int iValue)
{
    m_iId = iId;
    m_kList.reserve(64);
    Elem_004e3940 kZero;
    kZero.m_ai[0] = 0;
    m_kList.push_back(kZero);
    Host_008eb570* pHost = &m_kHost;
    pHost->Attach(pRenderer, iId + 0x10);
    pHost->m_iValue = iValue;
}
