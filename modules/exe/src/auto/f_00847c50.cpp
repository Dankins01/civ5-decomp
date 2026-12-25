// c5d-cflags: -/EHsc -/GL
// Calls a function for every item of a set.
#include <set>

// src: GUESS (confidence: low)
struct Item_00847bb0;

// src: GUESS (confidence: low) [0x00847bb0]
void Release_00847bb0(Item_00847bb0* pItem);

// src: GUESS (confidence: low) [0x00847c50]
void ReleaseAll_00847c50(const std::set<Item_00847bb0*>& kItems)
{
    for (std::set<Item_00847bb0*>::const_iterator i = kItems.begin(); i != kItems.end(); ++i)
        Release_00847bb0(*i);
}
