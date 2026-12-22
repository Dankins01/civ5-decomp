// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct El_00873cc0 {
    // src: GUESS (confidence: low) [0x00871260]
    El_00873cc0(const El_00873cc0& kOther);
    char m_ac00[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00873c30]
template <> std::vector<El_00873cc0>::iterator std::vector<El_00873cc0>::insert(const_iterator, const El_00873cc0&);
// src: GUESS (confidence: low) [0x00873cc0]
template void std::vector<El_00873cc0>::push_back(const El_00873cc0&);
