// c5d-cflags: -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>

// src: GUESS (confidence: low)
struct SceneItem_00836ae0
{
    int m_ai[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ItemSorter_00836ae0
{
public:
    // src: GUESS (confidence: low) [0x00836ae0]
    bool Less(const SceneItem_00836ae0* pA, const SceneItem_00836ae0* pB) const;

    unsigned int m_auiMasks[8];  // src: GUESS (confidence: low)
    void* m_pNodes;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
};

// The predicate std::sort is given: the same order, taking the items by reference.
// src: GUESS (confidence: low)
struct ItemLess_00837260 : public ItemSorter_00836ae0
{
    // src: GUESS (confidence: low)
    bool operator()(const SceneItem_00836ae0& kA, const SceneItem_00836ae0& kB) const { return ItemSorter_00836ae0::Less(&kA, &kB); }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00837f90]
template <> __declspec(noalias) std::pair<SceneItem_00836ae0*, SceneItem_00836ae0*> std::_Unguarded_partition<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);

// src: LIB [0x00837a20]
template <> __declspec(noalias) void std::_Insertion_sort<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);

// src: LIB [0x00838690]
template <> __declspec(noalias) void std::make_heap<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);

// src: LIB [0x00838ae0]
template <> __declspec(noalias) void std::sort_heap<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);

// src: LIB [0x00838ee0]
template __declspec(noalias) void std::_Sort<SceneItem_00836ae0*, int, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, int, ItemLess_00837260);
