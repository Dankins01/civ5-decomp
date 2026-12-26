// c5d-cflags: -/EHsc -/GL
// std::vector<bool>::resize (VC9 <vector>).
#include <vector>
typedef std::vector<bool> Flags_004b9440;
// src: LIB [0x004b93c0]
template <> void Flags_004b9440::_Insert_n(const_iterator, size_type, bool);
// src: LIB [0x004b9160]
template <> Flags_004b9440::iterator Flags_004b9440::erase(const_iterator, const_iterator);
// src: LIB [0x004b9440]
template void Flags_004b9440::resize(size_type, bool);
