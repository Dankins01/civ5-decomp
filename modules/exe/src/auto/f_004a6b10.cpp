// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct E_004a6b10 {
    // src: GUESS (confidence: low) [0x004d6980]
    E_004a6b10(const E_004a6b10& kOther);
    ~E_004a6b10();
    int m_ai00[134];  // src: GUESS (confidence: low)
};
typedef std::vector<E_004a6b10> Vector_004a6b10;
template <> Vector_004a6b10::iterator Vector_004a6b10::insert(const_iterator, const E_004a6b10&);
template void Vector_004a6b10::push_back(const E_004a6b10&);
