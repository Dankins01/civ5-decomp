// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_00873190 {
public:
    Elem_00873190(const Elem_00873190& kOther);
    ~Elem_00873190();
    Elem_00873190& operator=(const Elem_00873190& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_00873190* std::_Copy_backward_opt<Elem_00873190*, Elem_00873190*, std::random_access_iterator_tag>(Elem_00873190*, Elem_00873190*, Elem_00873190*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00873190
template Elem_00873190* stdext::_Unchecked_move_backward<Elem_00873190*, Elem_00873190*>(Elem_00873190*, Elem_00873190*, Elem_00873190*);
