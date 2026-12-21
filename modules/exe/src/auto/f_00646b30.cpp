// c5d-cflags: -/EHsc -/GL
// vector::_Umove (VC9 STL) for the vectors of f_00646140.
#include <memory>

// src: GUESS (confidence: medium)
struct Vector_00646140 {
    int m_iAlloc;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: medium)
    void* m_pLast;  // src: GUESS (confidence: medium)
    void* m_pEnd;  // src: GUESS (confidence: medium)
};

// std::_Uninit_move for these vectors, under a short name.
// src: LIB [0x00646140]
Vector_00646140* UninitMove_00646140(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest, std::allocator<Vector_00646140>& alloc, std::_Swap_move_tag, std::_Range_checked_iterator_tag);

inline std::_Swap_move_tag MoveCategory_00646b30() { std::_Swap_move_tag tag; return tag; }

// src: GUESS (confidence: low)
class VectorVector_00646b30 {
public:
    Vector_00646140* Move(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest);
    std::allocator<Vector_00646140> m_kAlloc;  // src: LIB
};

// src: LIB [0x00646b30]
Vector_00646140* VectorVector_00646b30::Move(Vector_00646140* first, Vector_00646140* last, Vector_00646140* dest) {
    return UninitMove_00646140(first, last, dest, m_kAlloc, MoveCategory_00646b30(), std::_Range_checked_iterator_tag());
}
