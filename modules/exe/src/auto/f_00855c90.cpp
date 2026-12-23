// c5d-cflags: -/EHsc
// std::vector::erase of a range (VC9 <vector>) for {counted reference, int} entries: copies the tail
// down and lets go of the leftover entries.
#include <algorithm>
#include <vector>

// The step that lets go of one entry, as f_00855520.cpp names it.
// src: GUESS (confidence: low)
class Host_0075c220
{
public:
    // src: GUESS (confidence: low) [0x004e38a0]
    void Release();
};

// Reference-counted object (as in f_00843500).
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;

    RefPtr_00843500& operator=(const RefPtr_00843500& kOther)
    {
        if (m_pObject != kOther.m_pObject)
        {
            if (kOther.m_pObject)
                kOther.m_pObject->IncRef();
            if (m_pObject)
                m_pObject->DecRef();
            m_pObject = kOther.m_pObject;
        }
        return *this;
    }
};

// src: GUESS (confidence: low)
struct Elem_00853400
{
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;    // +0x00
    int m_iValue;              // +0x04

    // src: GUESS (confidence: low)
    ~Elem_00853400() { reinterpret_cast<Host_0075c220*>(this)->Release(); }
};

// Built in f_00853320.cpp.
// src: LIB [0x00853320]
template <> Elem_00853400* std::_Copy_opt<Elem_00853400*, Elem_00853400*, std::random_access_iterator_tag>(
    Elem_00853400*, Elem_00853400*, Elem_00853400*, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x00855c90]
template std::vector<Elem_00853400>::iterator std::vector<Elem_00853400>::erase(
    std::vector<Elem_00853400>::const_iterator, std::vector<Elem_00853400>::const_iterator);
