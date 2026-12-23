// c5d-cflags: -/GL
// std::_Insertion_sort1 (VC9 <algorithm>) for 64-byte draw items, ordered by
// SlotLess_008363d0 (f_008363d0.cpp).
#include <algorithm>

// src: GUESS (confidence: low)
struct Object_008363d0
{
    int m_ai[16];
};

// src: GUESS (confidence: low)
struct SlotLess_008363d0
{
public:
    // src: GUESS (confidence: low) [0x008363d0]
    bool operator()(const Object_008363d0* pA, const Object_008363d0* pB) const;

    unsigned int m_auiMasks[8];
};

// The predicate std::sort is given: the same order, taking the items by reference.
// src: GUESS (confidence: low)
struct ItemLess_00837170 : public SlotLess_008363d0
{
    bool operator()(const Object_008363d0& kA, const Object_008363d0& kB) const { return SlotLess_008363d0::operator()(&kA, &kB); }
};

// src: LIB [0x00837170]
template void std::_Insertion_sort1(Object_008363d0*, Object_008363d0*, ItemLess_00837170, Object_008363d0*);
