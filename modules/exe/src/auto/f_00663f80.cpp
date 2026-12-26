// c5d-cflags: -/EHsc -/GL
// Makes an empty mesh with room for what it is going to hold, in place of the one that was there.
#include <new>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector() { this->m_uiCurrSize = 0; this->m_uiCurrMaxSize = 0; this->m_pData = 0; }
    // Defined in their own files.
    // src: SDK
    void SetSize(unsigned int uiSize);
    // src: SDK
    void clear() { this->m_uiCurrSize = 0; }
    // src: SDK
    void reserve(unsigned int uiSize) { if (uiSize > this->m_uiCurrMaxSize) SetSize(uiSize); }
    // Defined in the copy constructors' own files.
    // src: SDK
    FFastVector(const FFastVector& RHS);
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // Defined in f_00663290.cpp.
    // src: SDK
    void GrowSize(unsigned int uiFit);

    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    void Free(T* pElements, unsigned int /*uiCount*/)
    {
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
    }
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot for a copy of the node: a free one if there is one, else a new one.
    // src: SDK
    unsigned int Alloc(const T& kElement)
    {
        unsigned int uiSlot;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            // Nothing to reuse, so the vector gets one more.
            uiSlot = m_vec.size();
            m_vec[m_vec.push_back(kElement)].ALLOC_SetDeleted(false);
        }
        else
        {
            // The first free slot leaves the chain and is built anew from the element.
            uiSlot = m_uiFirstEmpty;
            T& kSlot = m_vec[uiSlot];
            m_uiFirstEmpty = kSlot.ALLOC_GetNext();
            kSlot.~T();
            new (&kSlot) T(kElement);
            kSlot.ALLOC_SetDeleted(false);
        }
        ++m_uiSize;
        return uiSlot;
    }

    // src: SDK
    bool IsUsed(unsigned int uiPos) const { return uiPos < m_vec.size() && !m_vec.m_pData[uiPos].m_bDeleted; }
    // src: SDK
    T& At(unsigned int uiPos) { return m_vec[uiPos]; }
    // src: SDK
    void Free(unsigned int uiPos)
    {
        T* pElem = &m_vec[uiPos];
        pElem->ALLOC_SetDeleted(true);
        if (uiPos < m_uiFirstEmpty)
        {
            pElem->m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiPos;
        }
        else
        {
            T* pFirst = &m_vec[m_uiFirstEmpty];
            pElem->m_uiNext = pFirst->m_uiNext;
            pFirst->m_uiNext = uiPos;
        }
        m_uiSize--;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// src: GUESS (confidence: low)
struct Elem_00662e10;
// src: GUESS (confidence: low)
struct Elem_00662f30;

// src: GUESS (confidence: low)
struct Place_00663f80
{
    // src: GUESS (confidence: low)
    Place_00663f80() : m_f0(0.0f), m_f4(0.0f), m_f8(0.0f), m_fc(0.0f) {}
    // src: GUESS (confidence: low)
    float m_f0;
    // src: GUESS (confidence: low)
    float m_f4;
    // src: GUESS (confidence: low)
    float m_f8;
    // src: GUESS (confidence: low)
    float m_fc;
};
// src: GUESS (confidence: low)
struct Block64_00663080
{
    // src: GUESS (confidence: low)
    float m_af[16];
};

// The 0x80-byte element of f_00663290.cpp: the allocator's in-use flag and free-chain index
// first, then the data. Its copy constructor is f_00663080.cpp.
// src: GUESS (confidence: low)
struct Elem_00663290
{
    // src: GUESS (confidence: low) [0x00663080]
    Elem_00663290(const Elem_00663290& kOther);
    // src: GUESS (confidence: low)
    Elem_00663290()
    {
        m_aiValues[0] = -1;
        m_aiValues[1] = 0;
        m_aiValues[3] = 0;
        m_aiValues[2] = 0;
    }

    // src: SDK
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: SDK
    void ALLOC_SetDeleted(bool bDeleted) { m_bDeleted = bDeleted; }

    // src: SDK
    bool m_bDeleted;            // +0x00
    // src: SDK
    unsigned int m_uiNext;      // +0x04
    // src: GUESS (confidence: low)
    int m_aiValues[4];          // +0x08
    // src: GUESS (confidence: low)
    Place_00663f80 m_kPlace;        // +0x18
    // src: GUESS (confidence: low)
    Block64_00663080 m_kBlock;  // +0x28
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662e10, true, 0x40, 0> m_kFirst;     // +0x68
    // src: GUESS (confidence: low)
    FFastVector<Elem_00662f30, true, 0x40, 0> m_kSecond;    // +0x74
};

// src: GUESS (confidence: low)
struct Sizes_00663f80
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiSecond;
};
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663320]
    void Release(int* piMesh);
    // src: GUESS (confidence: low) [0x00663f80]
    void Make(int* piMesh, const Sizes_00663f80& kSizes);
    // src: GUESS (confidence: low)
    int m_ai000[84];
    // src: GUESS (confidence: low)
    FFastAllocator<Elem_00663290, true, 0x40, 0> m_kMeshes;
};

// src: GUESS (confidence: low) [0x00663f80]
void Meshes_00663320::Make(int* piMesh, const Sizes_00663f80& kSizes)
{
    if (m_kMeshes.IsUsed(*piMesh))
        Release(piMesh);
    Elem_00663290 kEmpty;
    unsigned int uiMesh = m_kMeshes.Alloc(kEmpty);
    *piMesh = uiMesh;
    Elem_00663290& kMesh = m_kMeshes.At(uiMesh);
    kMesh.m_kSecond.clear();
    kMesh.m_kFirst.clear();
    kMesh.m_kFirst.reserve(kSizes.m_uiFirst);
    kMesh.m_kSecond.reserve(kSizes.m_uiSecond);
}
