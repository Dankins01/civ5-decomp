// c5d-cflags: -/EHsc -/GL
// FireWorks FStaticVector constructor with a starting capacity, for 8-byte plain-data elements
// (room for 128 inline, pool 0x15, tag 0): records the capacity and takes the inline storage,
// or an aligned block when more is asked for. The element type is a stand-in.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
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

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // Starts with room for this many: the capacity is recorded first, then the storage taken.
    // src: SDK
    FStaticVector(unsigned int uiStartingMaxSize)
    {
        this->m_uiCurrMaxSize = uiStartingMaxSize;
        this->m_pData = Alloc(this->m_uiCurrMaxSize);
    }

    // The inline storage when it's big enough, otherwise an aligned block; records the capacity.
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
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

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_0084bb90
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: SDK [0x0084bb90]
template FStaticVector<Elem_0084bb90, 128, true, 0x15, 0>::FStaticVector(unsigned int);
