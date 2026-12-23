// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct KeyVal8 {
    unsigned int key;  // src: GUESS (confidence: low)
    unsigned int val;  // src: GUESS (confidence: low)
    bool operator<(const KeyVal8& rhs) const {
        return key < rhs.key;
    }
};

// Matched under another file's name for the same element; this forwards to it.
// src: GUESS (confidence: low) [0x00828c90]
void MedianKeyVal8_00828c90(KeyVal8*, KeyVal8*, KeyVal8*);
// src: LIB
template <> inline void std::_Median<KeyVal8*>(KeyVal8* a0, KeyVal8* a1, KeyVal8* a2)
{
    reinterpret_cast<void (*)(KeyVal8*, KeyVal8*, KeyVal8*)>(&MedianKeyVal8_00828c90)(a0, a1, a2);
}

// src: LIB [0x00829a50]
template std::pair<KeyVal8*, KeyVal8*> std::_Unguarded_partition<KeyVal8*>(KeyVal8*, KeyVal8*);
