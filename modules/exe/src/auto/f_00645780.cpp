// c5d-cflags: -/EHsc -/GL
// std::vector's assignment for plain 16-byte elements, whose blocks are freed through the engine.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_00645780
{
    int m_ai[4];  // src: GUESS (confidence: low)
};

// src: LIB
template <> inline void std::allocator<Elem_00645780>::deallocate(Elem_00645780* pBlock, size_type) { FStringFree(pBlock); }

// Built in other files, so these are only declared here.
// src: LIB [0x00644230]
template <> Elem_00645780* stdext::unchecked_copy<Elem_00645780*, Elem_00645780*>(Elem_00645780*, Elem_00645780*, Elem_00645780*);
// src: LIB [0x00644a80]
template <> template <> Elem_00645780* std::vector<Elem_00645780>::_Ucopy<Elem_00645780*>(Elem_00645780*, Elem_00645780*, Elem_00645780*);
// src: LIB [0x00644780]
template <> bool std::vector<Elem_00645780>::_Buy(size_type);

// src: LIB [0x00645780]
template std::vector<Elem_00645780>& std::vector<Elem_00645780>::operator=(const std::vector<Elem_00645780>&);
