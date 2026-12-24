// c5d-cflags: -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00837630]
template <> __declspec(noalias) std::pair<Object_008363d0*, Object_008363d0*> std::_Unguarded_partition<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, ItemLess_00837170);

// src: LIB [0x008379c0]
template <> __declspec(noalias) void std::_Insertion_sort<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, ItemLess_00837170);

// src: LIB [0x00837f20]
template <> __declspec(noalias) void std::make_heap<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, ItemLess_00837170);

// src: LIB [0x00838780]
template <> __declspec(noalias) void std::sort_heap<Object_008363d0*, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, ItemLess_00837170);

// src: LIB [0x008388c0]
template __declspec(noalias) void std::_Sort<Object_008363d0*, int, ItemLess_00837170>(Object_008363d0*, Object_008363d0*, int, ItemLess_00837170);
