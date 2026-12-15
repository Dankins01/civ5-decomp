// Looks a name up in three tables in turn and returns the matching entry's id.
#include <string.h>

// src: GUESS (confidence: low)
struct Name_0056c080
{
    const char* m_psz;
};

// src: GUESS (confidence: low)
struct EntryA_0056c080
{
    int m_iId;
    const Name_0056c080* m_pName;
    char m_acPad[0x60];
};

// src: GUESS (confidence: low)
struct EntryB_0056c080
{
    int m_iId;
    const Name_0056c080* m_pName;
    char m_acPad[0x30];
};

// src: GUESS (confidence: low)
struct EntryC_0056c080
{
    int m_iId;
    const Name_0056c080* m_pName;
    char m_acPad[0x48];
};

// src: GUESS (confidence: low)
class NameTables_0056c080
{
public:
    bool FindId(const Name_0056c080& kName, int* piId) const;

    char m_acPad000[0xe0];
    EntryA_0056c080* m_pEntriesA;       // +0x0e0
    unsigned int m_uCountA;             // +0x0e4
    char m_acPad0e8[0x290 - 0xe8];
    EntryB_0056c080* m_pEntriesB;       // +0x290
    unsigned int m_uCountB;             // +0x294
    char m_acPad298[0x380 - 0x298];
    EntryC_0056c080* m_pEntriesC;       // +0x380
    unsigned int m_uCountC;             // +0x384
};

// src: GUESS (confidence: low) [0x0056c080]
bool NameTables_0056c080::FindId(const Name_0056c080& kName, int* piId) const
{
    for (unsigned int i = 0; i < m_uCountA; ++i)
    {
        if (strcmp(kName.m_psz, m_pEntriesA[i].m_pName->m_psz) == 0)
        {
            *piId = m_pEntriesA[i].m_iId;
            return true;
        }
    }
    for (unsigned int i = 0; i < m_uCountB; ++i)
    {
        if (strcmp(kName.m_psz, m_pEntriesB[i].m_pName->m_psz) == 0)
        {
            *piId = m_pEntriesB[i].m_iId;
            return true;
        }
    }
    for (unsigned int i = 0; i < m_uCountC; ++i)
    {
        if (strcmp(kName.m_psz, m_pEntriesC[i].m_pName->m_psz) == 0)
        {
            *piId = m_pEntriesC[i].m_iId;
            return true;
        }
    }
    return false;
}
