// c5d-cflags: -/GL
// c5d-review: __declspec(noalias) on _Sort stands in for what the original whole-program build knew by itself: that the
// call leaves the caller's registers alone.
// std::sort (VC9 <algorithm>): hands the range to _Sort with its length as the limit.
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

// Built in f_00838ee0.cpp.
// src: LIB [0x00838ee0]
template <> __declspec(noalias) void std::_Sort<SceneItem_00836ae0*, int, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, int, ItemLess_00837260);

// src: LIB [0x00839890]
template void std::sort<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);
