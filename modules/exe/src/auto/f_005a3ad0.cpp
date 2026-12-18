// c5d-cflags: -/EHsc -/GL
// Copies the values of an unknown object's std::list (head at +0x17d44) into a FireWorks
// FFastVector of 4-byte elements the caller passes (pool 1, tag 52; SetSize is f_005a1190.cpp,
// GrowSize f_005a0f70.cpp): empties it, reserves the object's count (+0x17d34), then appends
// each value in list order. The names are stand-ins.
#include <list>
#include <new>

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // Empties the vector (plain-data elements need no destroying).
    // src: SDK
    void clear() { m_uiCurrSize = 0; }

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
    // Makes sure there's room for this many elements.
    // src: SDK
    void reserve(unsigned int uiResSize) { GrowSizeToFit(uiResSize); }

    // Resizes the store only when it's too small.
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        SetSize(uiFit);
    }

    // Adds one element at the end, growing first if full, and returns its index.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK [0x005a0f70]
    void GrowSize(unsigned int uiFit);

    // src: SDK [0x005a1190]
    void SetSize(unsigned int uiFit);
};

// src: GUESS (confidence: low)
struct Elem_005a1190
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};


// src: GUESS (confidence: low)
typedef FFastVector<Elem_005a1190, true, 0x1, 52> Vec_005a1190;

// src: GUESS (confidence: low)
class Owner_005a3ad0
{
public:
    void CopyValuesTo(Vec_005a1190* pOut);

private:
    unsigned char m_pad00000[0x17d34];
    // src: GUESS (confidence: low)
    unsigned int m_uiValueCount;                    // +0x17d34
    unsigned char m_pad17d38[0x8];
    // src: GUESS (confidence: low)
    std::list<Elem_005a1190> m_kValues;             // +0x17d40 (head +0x17d44)
};

// src: GUESS (confidence: low) [0x005a3ad0]
void Owner_005a3ad0::CopyValuesTo(Vec_005a1190* pOut)
{
    pOut->clear();
    pOut->reserve(m_uiValueCount);
    const std::list<Elem_005a1190>::const_iterator itEnd = m_kValues.end();
    for (std::list<Elem_005a1190>::const_iterator it = m_kValues.begin(); it != itEnd; ++it)
        pOut->push_back(*it);
}
