// c5d-cflags: -/EHsc
// Empties a vector of counted references (what std::vector::clear does), with the library's element copy
// (_Copy_opt) under it. The destroy step is a function of its own (f_00481360.cpp).
#include <vector>

// src: GUESS (confidence: low)
class RefObject_0061fe80
{
public:
    virtual ~RefObject_0061fe80();

    // src: GUESS (confidence: low)
    int m_refCount;
};

// An intrusive reference-counted pointer.
// src: GUESS (confidence: low)
struct RefPtr_0061fe80
{
    // src: GUESS (confidence: low)
    RefPtr_0061fe80(const RefPtr_0061fe80& kOther);
    // src: GUESS (confidence: low)
    ~RefPtr_0061fe80()
    {
        RefObject_0061fe80* object = m_object;
        if (object && --object->m_refCount <= 0)
            delete object;
    }
    // src: GUESS (confidence: low)
    RefPtr_0061fe80& operator=(const RefPtr_0061fe80& kOther)
    {
        if (m_object != kOther.m_object)
        {
            if (kOther.m_object)
                ++kOther.m_object->m_refCount;
            RefObject_0061fe80* object = m_object;
            if (object && --object->m_refCount <= 0)
                delete object;
            m_object = kOther.m_object;
        }
        return *this;
    }

    // src: GUESS (confidence: low)
    RefObject_0061fe80* m_object;
};

// src: GUESS (confidence: low)
struct Alloc_00847410 {};
// src: GUESS (confidence: low) [0x00481360]
void DestroyRefPtrs_00847410(RefPtr_0061fe80* pFirst, RefPtr_0061fe80* pLast, const Alloc_00847410& kAlloc, Alloc_00847410 kTag);

// src: GUESS (confidence: low)
class Part_00845b50
{
public:
    // src: GUESS (confidence: low) [0x00480fe0]
    void Clear();

private:
    Alloc_00847410 m_kAlloc;     // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pFirst;   // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pLast;    // src: GUESS (confidence: low)
    RefPtr_0061fe80* m_pEnd;     // src: GUESS (confidence: low)
};

void Part_00845b50::Clear()
{
    RefPtr_0061fe80* pLast = m_pLast;
    RefPtr_0061fe80* pFirst = m_pFirst;
    if (pFirst != pLast)
    {
        RefPtr_0061fe80* pNewLast = stdext::unchecked_copy(pLast, m_pLast, pFirst);
        Alloc_00847410 kTag;
        DestroyRefPtrs_00847410(pNewLast, m_pLast, m_kAlloc, kTag);
        m_pLast = pNewLast;
    }
}
