// c5d-cflags: -/EHsc
#include <vector>

// The element; only what the library code needs.
// src: GUESS (confidence: low)
class Elem_0084f960 {
public:
    Elem_0084f960(const Elem_0084f960& kOther);
    ~Elem_0084f960();
    Elem_0084f960& operator=(const Elem_0084f960& kOther);
private:
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// Compiled in another file.
template<> Elem_0084f960* std::_Copy_backward_opt<Elem_0084f960*, Elem_0084f960*, std::random_access_iterator_tag>(Elem_0084f960*, Elem_0084f960*, Elem_0084f960*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB 0x0084f960
template Elem_0084f960* stdext::_Unchecked_move_backward<Elem_0084f960*, Elem_0084f960*>(Elem_0084f960*, Elem_0084f960*, Elem_0084f960*);
