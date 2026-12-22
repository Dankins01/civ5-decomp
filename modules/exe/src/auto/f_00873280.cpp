// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_00873280 {
public:
    Elem_00873280(const Elem_00873280& kOther);
    ~Elem_00873280();
    Elem_00873280& operator=(const Elem_00873280& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_00873280* std::_Uninit_move<Elem_00873280*, Elem_00873280*, std::allocator<Elem_00873280>, std::_Undefined_move_tag>(Elem_00873280*, Elem_00873280*, Elem_00873280*,
    std::allocator<Elem_00873280>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00873280
template Elem_00873280* std::vector<Elem_00873280>::_Umove<Elem_00873280*>(Elem_00873280*, Elem_00873280*, Elem_00873280*);
