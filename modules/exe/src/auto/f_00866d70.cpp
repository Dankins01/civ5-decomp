// c5d-cflags: -/EHsc
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class SortableItem_008668d0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08(); virtual void V09(); virtual void V10();
    // src: GUESS (confidence: low)
    virtual int GetSortKey();
};

// src: GUESS (confidence: low)
struct SortKeyLess_008668d0
{
    // src: GUESS (confidence: low)
    bool operator()(SortableItem_008668d0* a, SortableItem_008668d0* b) const
    {
        return a->GetSortKey() < b->GetSortKey();
    }
};

// src: LIB
typedef std::vector<SortableItem_008668d0*>::iterator SortableIter_008668d0;

// Built in its own file.
// src: LIB [0x00866a70]
template <> void std::_Median<SortableIter_008668d0, SortKeyLess_008668d0>(SortableIter_008668d0, SortableIter_008668d0, SortableIter_008668d0, SortKeyLess_008668d0);

// src: LIB [0x00866d70]
template std::pair<SortableIter_008668d0, SortableIter_008668d0> std::_Unguarded_partition<SortableIter_008668d0, SortKeyLess_008668d0>(SortableIter_008668d0, SortableIter_008668d0, SortKeyLess_008668d0);
