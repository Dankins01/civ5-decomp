// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct El_00783e80 {
    // src: GUESS (confidence: low) [0x00782eb0]
    El_00783e80(const El_00783e80& kOther);
    char m_ac00[0xb0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00783e10]
template <> std::vector<El_00783e80>::iterator std::vector<El_00783e80>::insert(const_iterator, const El_00783e80&);
// src: GUESS (confidence: low) [0x00783e80]
template void std::vector<El_00783e80>::push_back(const El_00783e80&);
