// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 24-byte elements.
// The copy and fill helpers are shared with other element types and built in their own files.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Element_006bd7c0
{
    // src: GUESS (confidence: low) [0x0045d080]
    Element_006bd7c0(const Element_006bd7c0& kOther);
    // src: GUESS (confidence: low)
    int m_aiData[6];
};

// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Element_006bd7c0>::deallocate(Element_006bd7c0* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x006e2ee0]
template <> Element_006bd7c0* std::_Allocate<Element_006bd7c0>(size_t, Element_006bd7c0*);
// src: LIB [0x004da4f0]
template <> void std::vector<Element_006bd7c0>::_Xlen();
// src: LIB [0x006bb060]
template <> Element_006bd7c0* std::_Uninit_copy<Element_006bd7c0*, Element_006bd7c0*, std::allocator<Element_006bd7c0> >(Element_006bd7c0*, Element_006bd7c0*, Element_006bd7c0*, std::allocator<Element_006bd7c0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x006b9ce0]
template <> void std::fill<Element_006bd7c0*, Element_006bd7c0>(Element_006bd7c0*, Element_006bd7c0*, const Element_006bd7c0&);
// src: LIB [0x006e3220]
template <> Element_006bd7c0* stdext::_Unchecked_move_backward<Element_006bd7c0*, Element_006bd7c0*>(Element_006bd7c0*, Element_006bd7c0*, Element_006bd7c0*);

// The fill step, as f_006bc6b0.cpp declares it.
// src: GUESS (confidence: low)
struct Element_006bb410;
// src: GUESS (confidence: low)
class ElementVector_006bc6b0
{
public:
    // src: GUESS (confidence: low) [0x006bc6b0]
    Element_006bb410* Fill(Element_006bb410* ptr, unsigned int count, const Element_006bb410& value);
};
// src: LIB
template <> __forceinline Element_006bd7c0* std::vector<Element_006bd7c0>::_Ufill(Element_006bd7c0* pFirst, size_type nCount, const Element_006bd7c0& kValue)
{
    return reinterpret_cast<Element_006bd7c0*>(reinterpret_cast<ElementVector_006bc6b0*>(this)->Fill(
        reinterpret_cast<Element_006bb410*>(pFirst), nCount, reinterpret_cast<const Element_006bb410&>(kValue)));
}

// src: LIB [0x006bcf40]
template void std::vector<Element_006bd7c0>::_Insert_n(const_iterator, size_type, const Element_006bd7c0&);
