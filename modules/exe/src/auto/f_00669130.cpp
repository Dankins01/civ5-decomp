// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Elem8 {
    int a;
    int b;
};

// src: GUESS (confidence: low)
struct Iter8 {
    Elem8* ptr;
    Iter8(Elem8* p) : ptr(p) {}
    Iter8& operator++() { ++ptr; return *this; }
    friend __forceinline bool NotSame(Iter8 x, Iter8 y) { return x.ptr != y.ptr; }
};

// src: GUESS (confidence: medium) [0x00666230]
Iter8 __cdecl f_00666230(Iter8 begin, Iter8 end, const Elem8& target);

// src: GUESS (confidence: low)
class List_00669130
{
public:
    List_00669130();
    // src: GUESS (confidence: low) [0x00669130]
    bool Contains(int a, int b);
private:
    char m_ac00[0xa8];  // src: GUESS (confidence: low)
    Iter8 m_kFirst;  // src: GUESS (confidence: low)
    Iter8 m_kLast;  // src: GUESS (confidence: low)
};

bool List_00669130::Contains(int a, int b)
{
    Elem8 kElem;
    kElem.a = a;
    kElem.b = b;
    const Iter8 kEnd = m_kLast;
    const Iter8 kFirst = m_kFirst;
    return NotSame(f_00666230(kFirst, kEnd, kElem), kEnd);
}
