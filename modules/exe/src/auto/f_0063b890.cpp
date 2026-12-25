// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::vector::_Insert_n (insert a count of copies of one value) for a vector of 16-byte elements whose blocks
// are freed through the engine, emitted on its own. The element type is a stand-in of the right size. The copy, fill and move helpers it
// calls are the shared folded bodies.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_0063b890 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_0063b890<U> other; };
    // src: GUESS (confidence: low)
    Allocator_0063b890() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_0063b890(const Allocator_0063b890<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Element_0063b890
{
    // src: GUESS (confidence: low)
    Element_0063b890(const Element_0063b890& kOther)
        : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ), m_i0c(kOther.m_i0c)
    {
    }
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// Built elsewhere, so these are only declared here.
// src: LIB [0x0063a940]
template <> Element_0063b890* std::vector<Element_0063b890, Allocator_0063b890<Element_0063b890> >::_Ufill(Element_0063b890*, size_type, const Element_0063b890&);
// src: LIB [0x00639af0]
template <> Element_0063b890* stdext::_Unchecked_move_backward(Element_0063b890*, Element_0063b890*, Element_0063b890*);
// src: LIB [0x00637a50]
template <> void std::fill(Element_0063b890*, Element_0063b890*, const Element_0063b890&);
// src: LIB [0x006c6a90]
template <> Element_0063b890* std::_Allocate(size_t, Element_0063b890*);

// src: LIB [0x0063b890]
template void std::vector<Element_0063b890, Allocator_0063b890<Element_0063b890> >::_Insert_n(const_iterator, size_type, const Element_0063b890&);
