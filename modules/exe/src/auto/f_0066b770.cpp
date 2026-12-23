// c5d-cflags: -/GL -/EHsc
// Whether the bit at an index is set in the object's std::vector<bool>.
#include <vector>

// Built in f_004b8490.cpp.
// src: LIB [0x004b8490]
template <> std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >&
std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >::operator+=(int);

// src: GUESS (confidence: low)
class Flags_0066b770
{
public:
    // src: GUESS (confidence: low) [0x0066b770]
    bool IsSet(int iIndex);

    char m_pad000[0x18c];
    // src: GUESS (confidence: low)
    std::vector<bool> m_kBits;  // +0x18c
};

bool Flags_0066b770::IsSet(int iIndex)
{
    return m_kBits[iIndex];
}
