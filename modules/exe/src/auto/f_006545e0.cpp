// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for the 0xc98-byte nodes of f_006545a0.cpp (pool
// 0x36, tag 0): with no free slot it appends a copy to the node vector (growing it with
// f_006544c0.cpp), otherwise it takes the first free slot off the free chain, destroys what was
// there and copies the new node in. Either way the node is marked in use, the count goes up and
// its index comes back.
#include <new>

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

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
    // Defined in f_006544c0.cpp.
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
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot for a copy of the node: a free one if there is one, else a new one.
    // src: SDK
    unsigned int Alloc(const T& x)
    {
        unsigned int uiPos;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            uiPos = m_vec.size();
            unsigned int uiIndex = m_vec.push_back(x);
            m_vec[uiIndex].ALLOC_SetDeleted(false);
        }
        else
        {
            uiPos = m_uiFirstEmpty;
            T* pTemp = &m_vec[uiPos];
            m_uiFirstEmpty = pTemp->ALLOC_GetNext();
            pTemp->~T();
            new ((void*)pTemp) T(x);
            pTemp->ALLOC_SetDeleted(false);
        }
        m_uiSize++;
        return uiPos;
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

// The member at +8 of the node; its destructor is an out-of-line empty function.
// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
};

// The 0xc98-byte node of f_006545a0.cpp: the free chain's next index, a word whose top bit
// marks the node in use, then the data. Its copy constructor is f_006541f0.cpp.
// src: GUESS (confidence: low)
struct Node_006545a0
{
    // src: GUESS (confidence: low) [0x006541f0]
    Node_006545a0(const Node_006545a0& kOther);

    // src: GUESS (confidence: low)
    unsigned int ALLOC_GetNext() const { return m_uiNext; }
    // src: GUESS (confidence: low)
    void ALLOC_SetDeleted(bool bDeleted) { m_bInUse = !bDeleted; }

    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiBits : 31;     // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;
    // src: GUESS (confidence: low)
    Member_0085bfc0 m_kMember;      // +0x08
    unsigned char m_pad09[0xc98 - 0x9];
};

// src: SDK [0x006545e0]
template unsigned int FFastAllocator<Node_006545a0, false, 0x36, 0>::Alloc(const Node_006545a0&);
