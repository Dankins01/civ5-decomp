// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_007de150 {
public:
    Elem_007de150(const Elem_007de150& kOther);
    ~Elem_007de150();
    Elem_007de150& operator=(const Elem_007de150& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_007de150* std::_Copy_backward_opt<Elem_007de150*, Elem_007de150*, std::random_access_iterator_tag>(Elem_007de150*, Elem_007de150*, Elem_007de150*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x007de150
template Elem_007de150* stdext::_Unchecked_move_backward<Elem_007de150*, Elem_007de150*>(Elem_007de150*, Elem_007de150*, Elem_007de150*);
