// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Keeps a copy of the vertices that were put in a buffer.

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiSize, const char* szFile, int iLine, int iPool, int iSub);
// src: LIB
extern "C" void* memcpy(void* pTo, const void* pFrom, unsigned int uiSize);
// src: SDK
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Elem_0059c5a0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0059c5a0() : m_pData(0) {}
    char* m_pData;             // src: GUESS (confidence: low)
    int m_iFormat;             // src: GUESS (confidence: low)
    unsigned int m_uiCount;    // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    __forceinline T& operator[](unsigned int ui) { return m_pData[ui]; }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x0059c5a0]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_0059c5a0, false, 0x31, 0> Buffers_0059c700;

// The source file's own name, passed on for tracking; the file has one copy per use.
// src: EXE [0x0095ff9c]
extern const char g_szFile_0095ff9c[];
// src: GUESS (confidence: low)
struct Added_00596180
{
    int m_iStart;                // src: GUESS (confidence: low)
    int m_iFormat;               // src: GUESS (confidence: low)
    unsigned int m_iCount;       // src: GUESS (confidence: low)
    int m_ai0c[3];
    void* m_pData;               // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00596180
{
public:
    // src: GUESS (confidence: low) [0x0059c700]
    void OnAdded(Added_00596180* pAdded);
    char m_ac0000[0x13c8];
    Buffers_0059c700 m_kVertices;  // +0x13c8, src: GUESS (confidence: low)
};

void Buffer_00596180::OnAdded(Added_00596180* pAdded)
{
    unsigned int uiNew = m_kVertices.m_uiCurrSize;
    m_kVertices.push_back(Elem_0059c5a0());
    m_kVertices[uiNew].m_iFormat = pAdded->m_iFormat;
    m_kVertices[uiNew].m_uiCount = pAdded->m_iCount;
    Elem_0059c5a0& kNew = m_kVertices[uiNew];
    kNew.m_pData = new (g_szFile_0095ff9c, 28, 0x31, 0) char[pAdded->m_iCount * 32];
    memcpy(m_kVertices[uiNew].m_pData, pAdded->m_pData, pAdded->m_iCount * 32);
}
