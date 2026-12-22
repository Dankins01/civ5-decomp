// c5d-cflags: -/EHsc
// Looks an entry up by a packed handle (group in the high 16 bits, slot in the low 16) in the
// second of each group's three entry arrays; null when the group or slot is out of range.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_0086cd20;

// src: GUESS (confidence: low)
struct Group_0086cd20
{
    char m_ac00[0x14];
    // src: GUESS (confidence: low)
    Entry_0086cd20** m_ppA;     // +0x14
    // src: GUESS (confidence: low)
    Entry_0086cd20** m_ppB;     // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiCountA;    // +0x1c
    // src: GUESS (confidence: low)
    unsigned int m_uiCountB;    // +0x20
    // src: GUESS (confidence: low)
    Entry_0086cd20** m_ppC;     // +0x24
    // src: GUESS (confidence: low)
    unsigned int m_uiCountC;    // +0x28
    char m_ac2c[0x34];
};

// src: GUESS (confidence: low)
class Groups_0086cd20
{
public:
    // src: GUESS (confidence: low) [0x0086cd80]
    Entry_0086cd20* GetB(unsigned int uiHandle);

    char m_ac0000[0x3fc0];
    // src: GUESS (confidence: low)
    std::vector<Group_0086cd20> m_kGroups;  // +0x3fc0
};

Entry_0086cd20* Groups_0086cd20::GetB(unsigned int uiHandle)
{
    unsigned int uiGroup = uiHandle >> 16;
    if (uiGroup < m_kGroups.size())
    {
        Group_0086cd20* pGroup = &m_kGroups[uiGroup];
        if (pGroup)
        {
            unsigned int uiSlot = uiHandle & 0xffff;
            if (uiSlot < pGroup->m_uiCountB)
                return pGroup->m_ppB[uiSlot];
        }
    }
    return 0;
}
