// c5d-cflags: -/EHsc -/GL
// Adds the GUIDs of all registered items with the given flags (and, unless it is -1, the given bit) to a
// list, leaving out the ones already there. Tells whether anything was added.
#include <windows.h>
#include <list>

// Shared with other lists, so only declared here.
// src: LIB [0x00622fa0]
template <> void std::list<GUID>::_Insert(const_iterator, const GUID&);

// src: GUESS (confidence: low)
class GuidList_00623970
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    bool HasGuid(const GUID& kGuid) const;

    std::list<GUID> m_kGuids;
};

// src: GUESS (confidence: low)
struct Item_00623970
{
    char m_ac00[0xc];
    GUID m_kGuid;           // +0x0c
    char m_ac1c[0x28];
    unsigned int m_uiFlags; // +0x44
    unsigned int m_uiBits;  // +0x48
};

// src: GUESS (confidence: low) [0x02bf5134]
extern Item_00623970** g_ppItems_00623970;
// src: GUESS (confidence: low) [0x02bf5138]
extern unsigned int g_uiItems_00623970;

// src: GUESS (confidence: low) [0x00623970]
bool AddMatchingGuids_00623970(GuidList_00623970& kList, unsigned int uiFlags, int iBit)
{
    bool bAdded = false;
    for (Item_00623970** ppItem = g_ppItems_00623970; ppItem != g_ppItems_00623970 + g_uiItems_00623970; ++ppItem)
    {
        Item_00623970* pItem = *ppItem;
        if ((pItem->m_uiFlags & uiFlags) == uiFlags && (iBit == -1 || (pItem->m_uiBits & (1 << iBit))))
        {
            const GUID& kGuid = pItem->m_kGuid;
            if (!kList.HasGuid(kGuid))
            {
                kList.m_kGuids.push_back(kGuid);
                bAdded = true;
            }
        }
    }
    return bAdded;
}
