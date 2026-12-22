// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_00465940 {
public:
    Elem_00465940(const Elem_00465940& kOther);
    ~Elem_00465940();
    Elem_00465940& operator=(const Elem_00465940& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_00465940* std::_Copy_backward_opt<Elem_00465940*, Elem_00465940*, std::random_access_iterator_tag>(Elem_00465940*, Elem_00465940*, Elem_00465940*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00465940
template Elem_00465940* stdext::_Unchecked_move_backward<Elem_00465940*, Elem_00465940*>(Elem_00465940*, Elem_00465940*, Elem_00465940*);
