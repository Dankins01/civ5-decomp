// c5d-cflags: -/EHsc -/GL
#include <vector>

struct Elem_00870040;

template <> void std::vector<Elem_00870040*>::_Insert_n(const_iterator, size_type, Elem_00870040* const&);
template std::vector<Elem_00870040*>::iterator std::vector<Elem_00870040*>::insert(const_iterator, Elem_00870040* const&);
