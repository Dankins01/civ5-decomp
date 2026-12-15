#include <string.h>

// src: GUESS (confidence: low) [0x00a2a618]
extern unsigned int g_Table2_007b3f80[];

// src: GUESS (confidence: low)
struct Entry_005295e0
{
    int m_ai00[0x14];
    // src: GUESS (confidence: low)
    unsigned int m_auiSlots[4];     // +0x50: ids, or 0xffffffff for none
    // src: GUESS (confidence: low)
    int m_iKey;                     // +0x60
};

// src: GUESS (confidence: low)
struct IdTable_005295e0
{
    // Index of uiId in the table, or 0xff if it isn't there.
    unsigned char Find(unsigned int uiId) const
    {
        for (unsigned int i = 0; i < m_uiCount; ++i)
        {
            if (m_auiIds[i] == uiId)
                return (unsigned char)i;
        }
        return 0xff;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // +0x000
    char m_pad004[0x604];
    // src: GUESS (confidence: low)
    unsigned int m_auiIds[1];       // +0x608
};

// src: GUESS (confidence: low)
class Unk_005295e0
{
public:
    // Returns a copy of the (last) entry with key iKey, with its slot ids turned into
    // indices in the id table (looked up with mask iMask, then with mask 0).
    // src: GUESS (confidence: low) [0x005295e0]
    Entry_005295e0 GetEntry(int iKey, int iMask) const;

    // src: GUESS (confidence: low)
    IdTable_005295e0* m_pTable;     // +0x00
    char m_pad04[0xc];
    // src: GUESS (confidence: low)
    Entry_005295e0* m_pEntries;     // +0x10
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;    // +0x14
};

Entry_005295e0 Unk_005295e0::GetEntry(int iKey, int iMask) const
{
    Entry_005295e0 kEntry;
    memset(&kEntry, 0, sizeof(kEntry));
    for (unsigned int i = 0; i < m_uiNumEntries; ++i)
    {
        if (m_pEntries[i].m_iKey == iKey)
            kEntry = m_pEntries[i];
    }
    for (int i = 0; i < 4; ++i)
    {
        if (kEntry.m_auiSlots[i] != 0xffffffff)
        {
            unsigned int uiIndex = m_pTable->Find(g_Table2_007b3f80[iMask] | kEntry.m_auiSlots[i]);
            if (uiIndex == 0xff)
                kEntry.m_auiSlots[i] = m_pTable->Find(g_Table2_007b3f80[0] | kEntry.m_auiSlots[i]);
            else
                kEntry.m_auiSlots[i] = uiIndex;
        }
    }
    return kEntry;
}
