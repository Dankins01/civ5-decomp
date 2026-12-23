// c5d-cflags: -/EHsc -/GL
// std::deque<wchar_t>::_Tidy: destroys the characters, then gives the blocks and the map back.
#include <deque>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
template <> inline void std::allocator<wchar_t*>::deallocate(pointer pBlock, size_type)
{
    FStringFree(pBlock);
}

// src: LIB [0x0067ecc0]
template void std::deque<wchar_t>::_Tidy();
