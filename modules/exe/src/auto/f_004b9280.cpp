// c5d-cflags: -/EHsc -/GL
#include <vector>

struct Elem_004b9280;

template <> void std::vector<Elem_004b9280*>::_Insert_n(const_iterator, size_type, Elem_004b9280* const&);
template <> std::vector<Elem_004b9280*>::iterator std::vector<Elem_004b9280*>::erase(const_iterator, const_iterator);
template void std::vector<Elem_004b9280*>::resize(size_type, Elem_004b9280*);
