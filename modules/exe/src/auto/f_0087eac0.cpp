// c5d-cflags: -/EHsc -/GL
#include <vector>

// Destructor of an object made of two std::vectors of plain values (+0x00 and +0x10);
// they free their blocks in reverse member order through the FireWorks global operator
// delete, which the linker folded into FireFreeAligned (0x0045e080).

// src: GUESS (confidence: low)
struct TwoVectors_0087eac0
{
    // src: GUESS (confidence: low)
    std::vector<int> m_kFirst;     // +0x00
    std::vector<int> m_kSecond;    // +0x10

    ~TwoVectors_0087eac0();
};

// src: GUESS (confidence: low) [0x0087eac0]
TwoVectors_0087eac0::~TwoVectors_0087eac0()
{
}
