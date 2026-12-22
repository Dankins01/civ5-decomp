// c5d-cflags: -/EHsc -/GL
// std::vector::push_back for elements that hold a counted pointer and a value, emitted on its own.
#include <new>

// src: GUESS (confidence: low)
struct Counted_00858500
{
    int m_0;
    int m_iRefs;  // +0x04, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Elem_00858500
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00858500(const Elem_00858500& kOther) : m_pObject(kOther.m_pObject)
    {
        if (m_pObject)
            ++m_pObject->m_iRefs;
        m_iValue = kOther.m_iValue;
    }
    Counted_00858500* m_pObject;  // src: GUESS (confidence: low)
    int m_iValue;                 // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_00858500
{
public:
    // src: LIB [0x00858500]
    void push_back(const Elem_00858500& kElem);
    // src: LIB [0x00857700]
    void _Insert_n(Elem_00858500* pWhere, unsigned int uiCount, const Elem_00858500& kElem);
    // src: LIB
    __forceinline unsigned int size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
    // src: LIB
    __forceinline unsigned int capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
    int m_iAllocator;         // src: GUESS (confidence: low)
    Elem_00858500* _Myfirst;  // src: LIB
    Elem_00858500* _Mylast;   // src: LIB
    Elem_00858500* _Myend;    // src: LIB
};

void Vector_00858500::push_back(const Elem_00858500& kElem)
{
    if ((unsigned int)(_Mylast - _Myfirst) < capacity())
    {
        Elem_00858500* pLast = _Mylast;
        new ((void*)pLast) Elem_00858500(kElem);
        _Mylast = pLast + 1;
    }
    else
    {
        _Insert_n(_Mylast, 1, kElem);
    }
}
