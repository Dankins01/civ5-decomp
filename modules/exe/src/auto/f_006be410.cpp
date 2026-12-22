// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_006be410 {
public:
    Elem_006be410(const Elem_006be410& kOther);
    ~Elem_006be410();
    Elem_006be410& operator=(const Elem_006be410& kOther);
private:
    int m_aiData[4];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> void std::_Uninit_fill_n<Elem_006be410*, unsigned int, Elem_006be410, std::allocator<Elem_006be410> >(Elem_006be410*, unsigned int, const Elem_006be410&,
    std::allocator<Elem_006be410>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x006be410
template Elem_006be410* std::vector<Elem_006be410>::_Ufill(Elem_006be410*, unsigned int, const Elem_006be410&);
