// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_008555a0 {
public:
    Elem_008555a0(const Elem_008555a0& kOther);
    ~Elem_008555a0();
    Elem_008555a0& operator=(const Elem_008555a0& kOther);
private:
    int m_aiData[18];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> void std::_Uninit_fill_n<Elem_008555a0*, unsigned int, Elem_008555a0, std::allocator<Elem_008555a0> >(Elem_008555a0*, unsigned int, const Elem_008555a0&,
    std::allocator<Elem_008555a0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x008555a0
template Elem_008555a0* std::vector<Elem_008555a0>::_Ufill(Elem_008555a0*, unsigned int, const Elem_008555a0&);
