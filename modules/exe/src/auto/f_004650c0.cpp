// c5d-cflags: -/EHsc -/GL
// std::vector::push_back for the engine's strings, emitted on its own.
#include <new>

// src: GUESS (confidence: low)
struct String_004650c0
{
    // src: GUESS (confidence: low) [0x0040a570]
    String_004650c0(const String_004650c0& strOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_004650c0
{
public:
    // src: LIB [0x004650c0]
    void push_back(const String_004650c0& strElem);
    // src: LIB [0x00465320]
    void _Insert_n(String_004650c0* pWhere, unsigned int uiCount, const String_004650c0& strElem);
    // src: LIB
    __forceinline unsigned int capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
    int m_iAllocator;           // src: GUESS (confidence: low)
    String_004650c0* _Myfirst;  // src: LIB
    String_004650c0* _Mylast;   // src: LIB
    String_004650c0* _Myend;    // src: LIB
};

void Vector_004650c0::push_back(const String_004650c0& strElem)
{
    if ((unsigned int)(_Mylast - _Myfirst) < capacity())
    {
        String_004650c0* pLast = _Mylast;
        new ((void*)pLast) String_004650c0(strElem);
        _Mylast = pLast + 1;
    }
    else
    {
        _Insert_n(_Mylast, 1, strElem);
    }
}
