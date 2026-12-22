// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Item_00645c70 {
    Item_00645c70(const Item_00645c70& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC), m_iD(kOther.m_iD) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_00645c70>::_Insert_n(const_iterator, size_type, const Item_00645c70&);
template void std::vector<Item_00645c70>::push_back(const Item_00645c70&);
