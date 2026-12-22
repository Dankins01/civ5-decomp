// c5d-cflags: -/EHsc
// Finds the entry whose definition has this name (ignoring case); 0 when none has.
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
struct Definition_00859840
{
    char m_ab00[8];
    // src: GUESS (confidence: low)
    const char* m_pszName;  // +0x08
};

// src: GUESS (confidence: low)
struct Entry_00859840
{
    char m_ab00[4];
    // src: GUESS (confidence: low)
    Definition_00859840* m_pDefinition;  // +0x04
};

// src: GUESS (confidence: low)
class EntryList_00859840
{
public:
    // src: GUESS (confidence: low) [0x00859840]
    Entry_00859840* FindByName(const char* pszName);

    char m_ab00[4];
    // src: GUESS (confidence: low)
    std::vector<Entry_00859840*> m_apEntries;  // +0x04
};

Entry_00859840* EntryList_00859840::FindByName(const char* pszName)
{
    for (unsigned int i = 0; i < m_apEntries.size(); ++i)
    {
        Entry_00859840* pEntry = m_apEntries[i];
        if (pEntry && pEntry->m_pDefinition)
        {
            const char* pszEntryName = pEntry->m_pDefinition->m_pszName;
            if (!_stricmp(pszEntryName, pszName))
                return pEntry;
        }
    }
    return 0;
}
