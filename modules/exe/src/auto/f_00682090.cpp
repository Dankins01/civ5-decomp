// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Gets a new block for the interface's memory pool, at least 256 KB and 4 MB when no size is given; when there is no such
// block, smaller and smaller ones are tried.

inline void* operator new(unsigned int, void* p) { return p; }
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
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: low)
struct Elem_0067ebf0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0067ebf0(char* pc, unsigned int ui) : m_pcStart(pc), m_pcFree(pc), m_uiSize(ui), m_uiLeft(ui) {}
    char* m_pcStart;        // src: GUESS (confidence: low)
    char* m_pcFree;         // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiLeft;  // src: GUESS (confidence: low)
};
typedef FStaticVector<Elem_0067ebf0, 4, false, 0x13, 1> Vector_0067ebf0;
// src: SDK [0x0067ebf0]
template <> void Vector_0067ebf0::GrowSize(unsigned int);
// src: GUESS (confidence: low) [0x00b21d88]
extern Vector_0067ebf0 g_kBlocks_00b21d88;

// src: GUESS (confidence: low) [0x00682090]
Elem_0067ebf0* AddBlock_00682090(unsigned int uiSize)
{
    if (uiSize == 0)
        uiSize = 0x400000;
    else if (uiSize < 0x40000)
        uiSize = 0x40000;
    do
    {
        char* pcBlock = (char*)operator new(uiSize, 1, ".\\App\\UI\\UIManager.cpp", 3580, 0x13, 1);
        if (pcBlock)
        {
            g_kBlocks_00b21d88.push_back(Elem_0067ebf0(pcBlock, uiSize));
            return &g_kBlocks_00b21d88.m_pData[g_kBlocks_00b21d88.m_uiCurrSize - 1];
        }
        uiSize >>= 1;
    } while (uiSize >= 0x40000);
    return 0;
}
