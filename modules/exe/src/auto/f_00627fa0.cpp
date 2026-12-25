// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Looks up a 16-byte record by key: first in every registered owner, newest first, then in the shared map.
#include <map>

// src: GUESS (confidence: low)
struct Record_00627fa0
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// The map's value from f_00669f00.cpp; here it's known to point at a record.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    // src: GUESS (confidence: low)
    Record_00627fa0* m_pRecord;
};
// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    // src: GUESS (confidence: low) [0x00627f10]
    bool FindSmallRecord_00627f10(int iKey, Record_00627fa0* pOut, int iSlot) const;
};
// src: GUESS (confidence: low) [0x02bf5360]
extern const TreeMap_00426bb0 g_kRecords_02bf5360;
// The map's own way to get a value by its key, as f_00678d90.cpp has it.
// src: GUESS (confidence: low)
class ElemMap_00678d90
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    unsigned int& Get(const unsigned int& uiKey);
};

// The registered owners' begin and end.
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00627c80** g_ppOwnersBegin_02bf537c;
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00627c80** g_ppOwnersEnd_02bf5380;

// src: GUESS (confidence: low) [0x00627fa0]
bool FindRecord_00627fa0(int iKey, Record_00627fa0* pOut, int iSlot)
{
    for (Owner_00627c80** pp = g_ppOwnersEnd_02bf5380; pp != g_ppOwnersBegin_02bf537c; --pp)
    {
        if (pp[-1]->FindSmallRecord_00627f10(iKey, pOut, iSlot))
            return true;
    }
    TreeMap_00426bb0::const_iterator it;
    unsigned int uiKey = iKey;
    it = g_kRecords_02bf5360.find(uiKey);
    if (it != g_kRecords_02bf5360.end())
    {
        *pOut = *reinterpret_cast<const Record_00627fa0*>(reinterpret_cast<ElemMap_00678d90&>(const_cast<TreeMap_00426bb0&>(g_kRecords_02bf5360)).Get(uiKey));
        return true;
    }
    return false;
}
