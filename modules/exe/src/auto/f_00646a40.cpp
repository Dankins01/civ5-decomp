// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_00646a40 {
public:
    Elem_00646a40(const Elem_00646a40& kOther);
    ~Elem_00646a40();
    Elem_00646a40& operator=(const Elem_00646a40& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_00646a40* std::_Uninit_move<Elem_00646a40*, Elem_00646a40*, std::allocator<Elem_00646a40>, std::_Undefined_move_tag>(Elem_00646a40*, Elem_00646a40*, Elem_00646a40*,
    std::allocator<Elem_00646a40>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00646a40
template Elem_00646a40* std::vector<Elem_00646a40>::_Umove<Elem_00646a40*>(Elem_00646a40*, Elem_00646a40*, Elem_00646a40*);
