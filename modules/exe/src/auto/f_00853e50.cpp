// c5d-cflags: -/EHsc
// stdext::_Unchecked_move_backward over Elem_00853400 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Copy_backward_opt (0x00852ab0, f_00852ab0.cpp), emitted on its own.
// The declarations are the same as in f_00852ab0.cpp.
#include <algorithm>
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

// src: LIB [0x00853e50]
template Elem_00853400* stdext::_Unchecked_move_backward<Elem_00853400*, Elem_00853400*>(Elem_00853400*, Elem_00853400*, Elem_00853400*);
