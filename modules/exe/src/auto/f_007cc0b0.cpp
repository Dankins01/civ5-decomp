// c5d-cflags: -/EHsc -/GL
// std::vector::operator= (copy another vector) for a vector of pointers, emitted on its own.
#include <vector>

// src: GUESS (confidence: low)
class Object_007cc0b0;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// The game's delete for these blocks.
// src: LIB
template <> inline void std::allocator<Object_007cc0b0*>::deallocate(pointer pBlock, size_type) { FStringFree(pBlock); }

// Compiled in another file.
// src: LIB [0x0040d7d0]
template <> bool std::vector<Object_007cc0b0*>::_Buy(size_type);

// src: LIB [0x007cc0b0]
template std::vector<Object_007cc0b0*>& std::vector<Object_007cc0b0*>::operator=(const std::vector<Object_007cc0b0*>&);
