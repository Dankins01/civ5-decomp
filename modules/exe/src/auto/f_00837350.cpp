// std::_Adjust_heap (VC9 <algorithm>): moves a hole down to the bottom, then pushes the value back up.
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
// src: LIB [0x00836a70]
template <> void std::_Push_heap<Object_008363d0*, int, Object_008363d0, ItemLess_00837170>(Object_008363d0*, int, int, Object_008363d0, ItemLess_00837170);

// src: LIB [0x00837350]
template void std::_Adjust_heap<Object_008363d0*, int, Object_008363d0, ItemLess_00837170>(Object_008363d0*, int, int, Object_008363d0, ItemLess_00837170);
