// c5d-cflags: -/GL
// c5d-review: __declspec(noalias) on _Sort stands in for what the original whole-program build knew by itself: that the
// call leaves the caller's registers alone.
// std::sort (VC9 <algorithm>): hands the range to _Sort with its
// length as the limit.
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

// Built in f_008388c0.cpp.
// src: LIB [0x008388c0]
template <> __declspec(noalias) void std::_Sort<Object_008363d0*, int, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, int, ItemLess_00837170);

// src: LIB [0x00838e80]
template void std::sort<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, ItemLess_00837170);
