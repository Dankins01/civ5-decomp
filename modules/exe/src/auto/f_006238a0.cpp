// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// c5d-review: __declspec(noalias) on the two GUID helpers: without it stores to locals passed to it come in another order
// Reads all GUIDs out of a text and adds the ones a list doesn't hold yet.
#include <list>

// src: GUESS (confidence: low)
struct CountedString_00621550;
// src: GUESS (confidence: low)
struct Guid_00621550;
// src: GUESS (confidence: medium) [0x00621550]
__declspec(noalias) bool ParseGuid_00621550(const CountedString_00621550& s, Guid_00621550& out, unsigned int* pPos);
// src: GUESS (confidence: low)
struct ListItem_005cd6b0
{
    unsigned int m_uiData1;     // src: GUESS (confidence: medium)
    unsigned short m_usData2;   // src: GUESS (confidence: medium)
    unsigned short m_usData3;   // src: GUESS (confidence: medium)
    unsigned char m_aucData4[8];  // src: GUESS (confidence: medium)
};
// The same for every list with the standard allocator, so the linker kept one.
// src: LIB [0x005cd6b0]
template <> void std::list<ListItem_005cd6b0>::_Incsize(size_type);
// src: GUESS (confidence: low)
struct _GUID;
// src: GUESS (confidence: low)
class Owner_00621b10
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    __declspec(noalias) bool HasGuid(const _GUID& kGuid) const;

    std::list<ListItem_005cd6b0> m_kGuids;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x006238a0]
void AddGuids_006238a0(const CountedString_00621550& strGuids, Owner_00621b10& kList)
{
    unsigned int uiPos = 0;
    ListItem_005cd6b0 kGuid;
    while (ParseGuid_00621550(strGuids, (Guid_00621550&)kGuid, &uiPos))
    {
        if (!kList.HasGuid((const _GUID&)kGuid))
            kList.m_kGuids.push_back(kGuid);
    }
}
