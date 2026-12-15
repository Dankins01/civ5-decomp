// c5d-cflags: -/EHsc
#include <xutility>
// std::_Copy_backward_opt over {counted reference, int} entries (f_00853400's type), emitted on its own.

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
};

// src: LIB 0x00852ab0
template Elem_00853400* std::_Copy_backward_opt<Elem_00853400*, Elem_00853400*, std::random_access_iterator_tag>(Elem_00853400*, Elem_00853400*, Elem_00853400*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
