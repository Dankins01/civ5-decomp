// c5d-cflags: -/EHsc -/GL
// Looks up a 64-byte record by key: first in every registered owner, newest first, then in the shared map.
#include <map>

// src: GUESS (confidence: low)
struct Record_00627c80
{
    // src: GUESS (confidence: low)
    int m_ai[16];
};
// The map's value from f_00669f00.cpp; here it's known to point at a record.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    // src: GUESS (confidence: low)
    Record_00627c80* m_pRecord;
};
// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    // src: GUESS (confidence: low) [0x00627c80]
    bool FindRecord(int iKey, Record_00627c80* pOut, int iSlot) const;
};
// src: GUESS (confidence: low) [0x02bf536c]
extern const TreeMap_00426bb0 g_kRecords_02bf536c;
// The registered owners' begin and end.
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00627c80** g_ppOwnersBegin_02bf537c;
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00627c80** g_ppOwnersEnd_02bf5380;

// src: GUESS (confidence: low) [0x00627d50]
bool FindRecord_00627d50(int iKey, Record_00627c80* pOut, int iSlot)
{
    for (Owner_00627c80** pp = g_ppOwnersEnd_02bf5380; pp != g_ppOwnersBegin_02bf537c; --pp)
    {
        if (pp[-1]->FindRecord(iKey, pOut, iSlot))
            return true;
    }
    TreeMap_00426bb0::const_iterator it;
    it = g_kRecords_02bf536c.find(iKey);
    if (it != g_kRecords_02bf536c.end())
    {
        *pOut = *it->second.m_pRecord;
        return true;
    }
    return false;
}
