// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_0084fd60 {
public:
    Elem_0084fd60(const Elem_0084fd60& kOther);
    ~Elem_0084fd60();
    Elem_0084fd60& operator=(const Elem_0084fd60& kOther);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> void std::_Uninit_fill_n<Elem_0084fd60*, unsigned int, Elem_0084fd60, std::allocator<Elem_0084fd60> >(Elem_0084fd60*, unsigned int, const Elem_0084fd60&,
    std::allocator<Elem_0084fd60>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x0084fd60
template Elem_0084fd60* std::vector<Elem_0084fd60>::_Ufill(Elem_0084fd60*, unsigned int, const Elem_0084fd60&);
