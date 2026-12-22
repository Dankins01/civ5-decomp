// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_00646a90 {
public:
    Elem_00646a90(const Elem_00646a90& kOther);
    ~Elem_00646a90();
    Elem_00646a90& operator=(const Elem_00646a90& kOther);
private:
    int m_aiData[4];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> void std::_Uninit_fill_n<Elem_00646a90*, unsigned int, Elem_00646a90, std::allocator<Elem_00646a90> >(Elem_00646a90*, unsigned int, const Elem_00646a90&,
    std::allocator<Elem_00646a90>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x00646a90
template Elem_00646a90* std::vector<Elem_00646a90>::_Ufill(Elem_00646a90*, unsigned int, const Elem_00646a90&);
