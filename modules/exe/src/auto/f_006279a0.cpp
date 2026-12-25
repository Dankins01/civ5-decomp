// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// Finds the registered owner whose package has the highest priority below a limit and that carries a "set" value,
// and returns that value.

// src: GUESS (confidence: low)
struct _GUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const _GUID& guid, bool bEnabledOnly);
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int idx);
// src: GUESS (confidence: low)
struct Item_007aec20
{
    // src: GUESS (confidence: low) [0x006216e0]
    int Load(int iA, int iB);
    char m_ac00[0x4c];
    int m_iPriority;  // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_00519220
{
public:
    // src: GUESS (confidence: low) [0x00621110]
    bool HasBit(unsigned int ui) const;
};
// src: GUESS (confidence: low)
class Text_00621ad0;
// src: GUESS (confidence: low)
class List_00621ad0
{
public:
    // src: GUESS (confidence: low) [0x00621ad0]
    Text_00621ad0* Find(const Text_00621ad0& strName) const;
    int m_ai[3];
};
// src: GUESS (confidence: low)
struct Source_006279a0
{
    char m_ac00[0xc];
    _GUID m_kId;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_006279a0
{
    const char* m_szKey;    // src: GUESS (confidence: low)
    const char* m_szValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    // src: GUESS (confidence: low)
    bool HasSlot(int iSlot) const
    {
        if (iSlot == -1)
        {
            for (int i = 0; i < 2; ++i)
            {
                if (m_abSlots[i])
                    return true;
            }
            return false;
        }
        return m_abSlots[iSlot];
    }

    Source_006279a0* m_pSource;    // src: GUESS (confidence: low)
    char m_ac04[0x14];
    List_00621ad0 m_kPairs;  // +0x18, src: GUESS (confidence: low)
    bool m_ab24[2];
    bool m_abSlots[2];       // +0x26, src: GUESS (confidence: low)
};
// The registered owners' begin and end.
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00627c80** g_ppOwnersBegin_02bf537c;
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00627c80** g_ppOwnersEnd_02bf5380;

// src: GUESS (confidence: low) [0x006279a0]
const char* FindSetName_006279a0(int iSlot, int iLimit)
{
    int iBest = -1;
    const char* szResult = 0;
    for (Owner_00627c80** pp = g_ppOwnersBegin_02bf537c; pp != g_ppOwnersEnd_02bf5380; ++pp)
    {
        Owner_00627c80* pOwner = *pp;
        if (!pOwner->HasSlot(iSlot))
            continue;
        if (!pOwner->m_pSource)
            continue;
        _GUID kId = pOwner->m_pSource->m_kId;
        Item_007aec20* pItem = (Item_007aec20*)GetItem_004f8ce0(FindEntry_006218c0(kId, true));
        if (pItem && (!pItem->Load(1, 1) || ((Host_00519220*)pItem)->HasBit(1)) && (iLimit == -1 || pItem->m_iPriority < iLimit) && pItem->m_iPriority > iBest)
        {
            Pair_006279a0* pPair = (Pair_006279a0*)pOwner->m_kPairs.Find((const Text_00621ad0&)*"set");
            szResult = pPair ? pPair->m_szValue : 0;
            iBest = pItem->m_iPriority;
        }
    }
    return szResult;
}
