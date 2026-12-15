// c5d-cflags: -/EHsc
#include <xutility>
// std::_Fill over {counted reference, int} entries, emitted on its own: each entry takes the
// value's reference (the new one goes up first, the old one down) and its number.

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

// src: LIB 0x00853400
template void std::_Fill<Elem_00853400*, Elem_00853400>(Elem_00853400*, Elem_00853400*, const Elem_00853400&);
