// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct E_00575c70 {
    // src: GUESS (confidence: low) [0x008362c0]
    E_00575c70();
    int m_ai00[16];  // src: GUESS (confidence: low)
};
typedef std::vector<E_00575c70> Vector_00575c70;
template <> void Vector_00575c70::_Insert_n(const_iterator, size_type, const E_00575c70&);
template <> Vector_00575c70::iterator Vector_00575c70::erase(const_iterator, const_iterator);
template void Vector_00575c70::resize(size_type);
