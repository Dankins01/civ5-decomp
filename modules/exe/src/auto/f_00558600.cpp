// c5d-cflags: +/GS-
#include <stdlib.h>
#include <malloc.h>
#include <vector>

// src: GUESS (confidence: low)
// An entry in a group's list: 0x40 bytes. The top byte of m_uiKey is the entry's type.
struct Entry_00558600
{
    unsigned int m_uiKey;
    int m_aiData[15];
};

// src: GUESS (confidence: low)
// A 0x22a0-byte group record with an entry vector at +0x1c and a value at +0x60.
struct Group_00558600
{
    int m_aiPad0[7];
    std::vector<Entry_00558600> m_aEntries;
    int m_aiPad2c[13];
    int m_iValue;
    int m_aiPad64[(0x22a0 - 0x64) / 4];
};

// src: GUESS (confidence: low)
struct GroupTable_00558600
{
    int m_aiPad[4];
    Group_00558600* m_pGroups;
    unsigned int m_uiGroupCount;

    bool PickRandomEntry(unsigned int uiGroup, int iType, Group_00558600** ppGroup,
        int* piEntry, int* piValue);
};

// src: GUESS (confidence: low)
// Looks up group uiGroup, reports its value, then picks a random entry of type iType from its
// list. Returns false when the group is invalid, and also clears *ppGroup when it has no such entry.
bool GroupTable_00558600::PickRandomEntry(unsigned int uiGroup, int iType,
    Group_00558600** ppGroup, int* piEntry, int* piValue)
{
    if (m_pGroups != NULL && uiGroup < m_uiGroupCount)
    {
        *ppGroup = &m_pGroups[uiGroup];
        if (*ppGroup != NULL)
        {
            *piValue = m_pGroups[uiGroup].m_iValue;
            Group_00558600* pGroup = *ppGroup;
            unsigned int uiCount = pGroup->m_aEntries.size();
            int* aiMatches = (int*)_alloca(uiCount * sizeof(int));
            unsigned int uiMatches = 0;
            for (unsigned int i = 0; i < uiCount; ++i)
            {
                if ((pGroup->m_aEntries[i].m_uiKey >> 24) == iType)
                {
                    aiMatches[uiMatches++] = i;
                }
            }
            if (uiMatches > 0)
            {
                *piEntry = aiMatches[rand() % uiMatches];
                return true;
            }
            *ppGroup = NULL;
        }
    }
    return false;
}
