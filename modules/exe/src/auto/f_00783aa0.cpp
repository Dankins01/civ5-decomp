// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_00783aa0 {
public:
    Elem_00783aa0(const Elem_00783aa0& kOther);
    ~Elem_00783aa0();
    Elem_00783aa0& operator=(const Elem_00783aa0& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_00783aa0* std::_Uninit_move<Elem_00783aa0*, Elem_00783aa0*, std::allocator<Elem_00783aa0>, std::_Undefined_move_tag>(Elem_00783aa0*, Elem_00783aa0*, Elem_00783aa0*,
    std::allocator<Elem_00783aa0>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00783aa0
template Elem_00783aa0* std::vector<Elem_00783aa0>::_Umove<Elem_00783aa0*>(Elem_00783aa0*, Elem_00783aa0*, Elem_00783aa0*);
