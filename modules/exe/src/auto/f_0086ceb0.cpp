// Looks up an entry by handle: the high 16 bits pick a group, the low 16 bits an entry in
// one of the group's two lists. Returns NULL for a bad handle.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_0086ceb0
{
    int m_i0;
    int m_i4;
};

// src: GUESS (confidence: low)
struct Group_0086ceb0
{
    char m_pad00[0x2c];
    // src: GUESS (confidence: low)
    std::vector<Entry_0086ceb0> m_aEntries;     // +0x2c
    // src: GUESS (confidence: low)
    std::vector<Entry_0086ceb0> m_aAltEntries;  // +0x3c
    char m_pad4c[0x14];
};

// src: GUESS (confidence: low)
class EntryTable_0086ceb0
{
public:
    // src: GUESS (confidence: low) [0x0086ceb0]
    const Entry_0086ceb0* GetEntry(unsigned int uiHandle, bool bAlt) const;

    char m_pad0000[0x3fc0];
    // src: GUESS (confidence: low)
    std::vector<Group_0086ceb0> m_aGroups;      // +0x3fc0
};

const Entry_0086ceb0* EntryTable_0086ceb0::GetEntry(unsigned int uiHandle, bool bAlt) const
{
    unsigned int uiGroup = uiHandle >> 16;
    if (uiGroup < m_aGroups.size())
    {
        const Group_0086ceb0* pGroup = &m_aGroups[uiGroup];
        if (pGroup != NULL)
        {
            unsigned int uiIndex = uiHandle & 0xffff;
            if (bAlt)
            {
                if (uiIndex < pGroup->m_aAltEntries.size())
                    return &pGroup->m_aAltEntries[uiIndex];
            }
            else
            {
                if (uiIndex < pGroup->m_aEntries.size())
                    return &pGroup->m_aEntries[uiIndex];
            }
        }
    }
    return NULL;
}
