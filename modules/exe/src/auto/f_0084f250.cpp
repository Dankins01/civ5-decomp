// c5d-cflags: -/EHsc -/GL
#include <vector>

// Destructor of an object holding two std::vectors of plain values (+0x08 and +0x18); they
// free their blocks in reverse member order through the FireWorks global operator delete,
// which the linker folded into FireFreeAligned (0x0045e080).

// src: GUESS (confidence: low)
struct TwoVectors_0084f250
{
    int m_i00;                     // +0x00
    int m_i04;                     // +0x04
    // src: GUESS (confidence: low)
    std::vector<int> m_kFirst;     // +0x08
    std::vector<int> m_kSecond;    // +0x18

    ~TwoVectors_0084f250();
};

// src: GUESS (confidence: low) [0x0084f250]
TwoVectors_0084f250::~TwoVectors_0084f250()
{
}
