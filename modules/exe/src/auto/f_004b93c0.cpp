// c5d-cflags: -/EHsc -/GL
// std::vector<bool>::_Insert_n (VC9 <vector>): room for the values, then the values.
#include <vector>
// src: GUESS (confidence: low)
// These two are shared with other files, which hold their code.
// src: LIB
extern template void std::fill(unsigned int*, unsigned int*, const unsigned int&);
// src: LIB
extern template unsigned int* stdext::_Unchecked_move_backward(unsigned int*, unsigned int*, unsigned int*);

typedef std::vector<bool> Flags_004b93c0;
// src: GUESS (confidence: low) [0x004b93c0]
template void Flags_004b93c0::_Insert_n(const_iterator, size_type, bool);
