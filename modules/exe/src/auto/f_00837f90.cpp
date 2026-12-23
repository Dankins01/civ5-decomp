// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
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

// Built in its own file.
// src: LIB [0x00837b30]
template <> void std::_Median<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);

// src: LIB [0x00837f90]
template std::pair<SceneItem_00836ae0*, SceneItem_00836ae0*> std::_Unguarded_partition<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*, ItemLess_00837260);
