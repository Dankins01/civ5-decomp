// c5d-cflags: -/EHsc -/GL
// A vector's copy constructor, as the library does it, for 16-byte elements.

// src: GUESS (confidence: low)
struct Element_00644e70
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PointerTag_00644e70
{
};
// src: GUESS (confidence: low)
struct RangeTag_00644e70
{
};
// src: GUESS (confidence: low)
class Vector_00644e70;
// src: GUESS (confidence: low) [0x006442a0]
Element_00644e70* CopyElements_006442a0(Element_00644e70* pFirst, Element_00644e70* pLast, Element_00644e70* pTo,
                                        Vector_00644e70& kAllocator, PointerTag_00644e70, RangeTag_00644e70);

// src: GUESS (confidence: low)
struct Iterator_00644e70
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_00644e70(Element_00644e70* p) : m_p(p) {}
    Element_00644e70* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_00644e70
{
public:
    // src: GUESS (confidence: low) [0x00644e70]
    Vector_00644e70(const Vector_00644e70& kOther);
    // src: GUESS (confidence: low) [0x00644780]
    bool Buy(unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    // src: GUESS (confidence: low)
    static __forceinline PointerTag_00644e70 GetTag()
    {
        PointerTag_00644e70 kTag;
        return kTag;
    }
    // src: GUESS (confidence: low)
    __forceinline Element_00644e70* CopyIn(const Iterator_00644e70& pFirst, const Iterator_00644e70& pLast, Element_00644e70* pTo)
    {
        return CopyElements_006442a0(pFirst.m_p, pLast.m_p, pTo, *this, GetTag(), RangeTag_00644e70());
    }
    int m_i00;
    Element_00644e70* m_pFirst;  // src: GUESS (confidence: low)
    Element_00644e70* m_pLast;   // src: GUESS (confidence: low)
    Element_00644e70* m_pEnd;    // src: GUESS (confidence: low)
};

Vector_00644e70::Vector_00644e70(const Vector_00644e70& kOther)
{
    if (Buy(kOther.size()))
        m_pLast = CopyIn(kOther.m_pFirst, kOther.m_pLast, m_pFirst);
}
