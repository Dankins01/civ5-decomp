// c5d-cflags: -/GL
// std::_Insertion_sort1 (VC9 <algorithm>) for 64-byte draw items, ordered by
// ItemSorter_00836ae0::Less (f_00836ae0.cpp).
#include <algorithm>

// src: GUESS (confidence: low)
struct SceneItem_00836ae0
{
    int m_ai[16];
};

// src: GUESS (confidence: low)
class ItemSorter_00836ae0
{
public:
    // src: GUESS (confidence: low) [0x00836ae0]
    bool Less(const SceneItem_00836ae0* pA, const SceneItem_00836ae0* pB) const;

    unsigned int m_auiMasks[8];
    void* m_pNodes;
};

// The predicate std::sort is given: the same order, taking the items by reference.
// src: GUESS (confidence: low)
struct ItemLess_00837260 : public ItemSorter_00836ae0
{
    bool operator()(const SceneItem_00836ae0& kA, const SceneItem_00836ae0& kB) const { return ItemSorter_00836ae0::Less(&kA, &kB); }
};

// src: LIB [0x00837260]
template void std::_Insertion_sort1(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260, SceneItem_00836ae0*);
