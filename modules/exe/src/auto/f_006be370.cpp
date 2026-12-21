// stdext::_Unchecked_move_backward (VC9 STL) over the vectors of f_006bd9e0.
#include <xutility>

// src: GUESS (confidence: low)
struct Vector_006bd9e0 {
    int m_ai[4];  // src: GUESS (confidence: low)
};

// std::_Move_backward_opt for these vectors, under a short name.
// src: LIB [0x006bd9e0]
Vector_006bd9e0* MoveBackward_006bd9e0(Vector_006bd9e0* first, Vector_006bd9e0* last, Vector_006bd9e0* dest, std::random_access_iterator_tag, std::_Swap_move_tag, std::_Range_checked_iterator_tag);

inline std::_Swap_move_tag MoveCategory_006be370() { std::_Swap_move_tag tag; return tag; }

// src: LIB [0x006be370]
Vector_006bd9e0* MoveBackward_006be370(Vector_006bd9e0* first, Vector_006bd9e0* last, Vector_006bd9e0* dest) {
    return MoveBackward_006bd9e0(first, last, dest, std::_Iter_random(first, dest), MoveCategory_006be370(), std::_Range_checked_iterator_tag());
}
