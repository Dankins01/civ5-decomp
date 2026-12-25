// c5d-cflags: -/EHsc -/GL
// std::vector's assignment for 16-byte elements that own memory (vectors themselves), whose blocks are freed through the
// engine.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_00646ad0
{
    Elem_00646ad0(const Elem_00646ad0& kOther);
    ~Elem_00646ad0();
    Elem_00646ad0& operator=(const Elem_00646ad0& kOther);
    int m_ai[4];  // src: GUESS (confidence: low)
};

// src: LIB
template <> inline void std::allocator<Elem_00646ad0>::deallocate(Elem_00646ad0* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x00646ad0]
template <> std::vector<Elem_00646ad0>::iterator std::vector<Elem_00646ad0>::erase(const_iterator, const_iterator);
// src: LIB [0x00645cd0]
template <> Elem_00646ad0* stdext::unchecked_copy<Elem_00646ad0*, Elem_00646ad0*>(Elem_00646ad0*, Elem_00646ad0*, Elem_00646ad0*);
// src: LIB [0x00646060]
template <> void std::_Destroy_range<std::allocator<Elem_00646ad0> >(Elem_00646ad0*, Elem_00646ad0*, std::allocator<Elem_00646ad0>&, std::_Nonscalar_ptr_iterator_tag);
// src: LIB [0x00646a40]
template <> template <> Elem_00646ad0* std::vector<Elem_00646ad0>::_Ucopy<Elem_00646ad0*>(Elem_00646ad0*, Elem_00646ad0*, Elem_00646ad0*);
// src: LIB [0x00644780]
template <> bool std::vector<Elem_00646ad0>::_Buy(size_type);

// src: LIB [0x00646e30]
template std::vector<Elem_00646ad0>& std::vector<Elem_00646ad0>::operator=(const std::vector<Elem_00646ad0>&);
