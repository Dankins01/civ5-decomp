// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives an index buffer for a number of triangles: the smallest free one that is large enough, else a new one.
#include <new>

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator
    {
    };
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// FireWorks' growing array, as far as it is used here; growing is built in other files.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
    // src: GUESS (confidence: low)
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kElement);
        ++this->m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int uiAt) { return this->m_pData[uiAt]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int uiAt) const { return this->m_pData[uiAt]; }
};

// src: GUESS (confidence: low)
struct Elem_005721c0
{
    int m_iBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082c440]
    int CreateIndexBuffer_00593bb0(int iLong, unsigned int uiSize, const void* pkFrom);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Part_005793b0
{
public:
    // src: GUESS (confidence: low) [0x00593bb0]
    int GetBuffer(unsigned int uiPoints, unsigned int uiTriangles);
private:
    int m_ai00[19];
    FFastVector<Elem_005721c0, true, 0x2e, 0> m_kBuffers;  // src: GUESS (confidence: low)
};

int Part_005793b0::GetBuffer(unsigned int uiPoints, unsigned int uiTriangles)
{
    const unsigned int uiKind = uiPoints < 0x10000 ? 2 : 4;
    const unsigned int uiSize = (uiTriangles + 0x1ff) & ~0x1ff;
    unsigned int uiBestSize = 0xffffffff;
    unsigned int uiBest = m_kBuffers.size();
    for (unsigned int i = 0; m_kBuffers.size() > i; ++i)
    {
        const Elem_005721c0& kBuffer = m_kBuffers[i];
        if (kBuffer.m_ucKind == uiKind && !kBuffer.m_bUsed && kBuffer.m_uiSize < uiBestSize && kBuffer.m_uiSize >= uiSize)
        {
            uiBestSize = kBuffer.m_uiSize;
            uiBest = i;
        }
    }
    if (uiBest < m_kBuffers.size())
    {
        m_kBuffers[uiBest].m_bUsed = true;
        return m_kBuffers[uiBest].m_iBuffer;
    }
    Elem_005721c0 kNew;
    kNew.m_bUsed = true;
    kNew.m_ucKind = (unsigned char)uiKind;
    kNew.m_uiSize = uiSize;
    kNew.m_iBuffer = g_pkTextures_0044d0f0->CreateIndexBuffer_00593bb0(uiKind != 2, uiSize * 3, 0);
    m_kBuffers.push_back(kNew);
    return kNew.m_iBuffer;
}
