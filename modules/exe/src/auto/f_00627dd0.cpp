// c5d-cflags: -/EHsc -/GL
// Collects the numbers of the registered owners that have every pair of a given list.
#include <list>

// src: GUESS (confidence: low)
class PairList_006277e0;
// src: GUESS (confidence: low)
class Owner_006277e0
{
public:
    // src: GUESS (confidence: low) [0x006277e0]
    bool ContainsAll(const PairList_006277e0& kOther) const;
    void* m_pSource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00627c80;
// src: GUESS (confidence: low)
class List_00627830
{
public:
    // src: GUESS (confidence: low) [0x00627830]
    void Clear();
};
// src: GUESS (confidence: low)
struct ListItem_006278e0
{
    int m_data[1];
};
// Declared only: the game has it once for all elements of this size.
// src: LIB [0x006278e0]
template <> void std::list<ListItem_006278e0>::_Incsize(std::list<ListItem_006278e0>::size_type);
// The registered owners' begin and end.
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00627c80** g_ppOwnersBegin_02bf537c;
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00627c80** g_ppOwnersEnd_02bf5380;

// src: GUESS (confidence: low) [0x00627dd0]
int FindOwners_00627dd0(const PairList_006277e0& kPairs, std::list<ListItem_006278e0>* pResult, bool bClear)
{
    int iIndex = 0;
    int iCount = 0;
    if (bClear)
        ((List_00627830*)pResult)->Clear();
    for (Owner_00627c80** pp = g_ppOwnersBegin_02bf537c; pp != g_ppOwnersEnd_02bf5380; ++pp)
    {
        Owner_006277e0* pOwner = (Owner_006277e0*)*pp;
        if (pOwner)
        {
            if (pOwner->ContainsAll(kPairs))
            {
                pResult->push_back((const ListItem_006278e0&)iIndex);
                ++iCount;
            }
            ++iIndex;
        }
    }
    return iCount;
}
