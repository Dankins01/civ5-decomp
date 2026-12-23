// std::_Median (VC9 <algorithm>), std::sort's pivot choice: the median of three, or of nine for more
// than 40 elements.
#include <algorithm>

// src: GUESS (confidence: low)
struct Object_008363d0
{
    int m_ai[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SlotLess_008363d0
{
public:
    // src: GUESS (confidence: low) [0x008363d0]
    bool operator()(const Object_008363d0* pA, const Object_008363d0* pB) const;

    unsigned int m_auiMasks[8];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
};

// The predicate std::sort is given: the same order, taking the items by reference.
// src: GUESS (confidence: low)
struct ItemLess_00837170 : public SlotLess_008363d0
{
    // src: GUESS (confidence: low)
    bool operator()(const Object_008363d0& kA, const Object_008363d0& kB) const { return SlotLess_008363d0::operator()(&kA, &kB); }
};

// Built in its own file.
// src: LIB [0x008369a0]
template <> void std::_Med3<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, Object_008363d0*, ItemLess_00837170);

// src: LIB [0x00836fa0]
template void std::_Median<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, Object_008363d0*, ItemLess_00837170);
