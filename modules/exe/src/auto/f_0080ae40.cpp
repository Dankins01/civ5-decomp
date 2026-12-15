// c5d-cflags: -/O2 -/Ob1 +/Od
// Finds an entry in a linked list by name, or by id when no name is given. The list's cursor
// is saved on the cursor stack around the search and restored afterwards.
#include <string.h>

// src: GUESS (confidence: low)
struct ListEntry_0080ae40
{
    // src: GUESS (confidence: low)
    ListEntry_0080ae40* m_pNext;
    char m_pad04[0x0c];
    // src: GUESS (confidence: low)
    char m_szName[0x120];
    // src: GUESS (confidence: low)
    int m_iId;
};

// src: GUESS (confidence: low)
struct EntryList_0080ae40
{
    char m_pad000[0x124];
    // src: GUESS (confidence: low)
    ListEntry_0080ae40* m_pHead;
    char m_pad128[4];
    // src: GUESS (confidence: low)
    ListEntry_0080ae40* m_pCursor;
};

// The cursor stack (0x0080a9a0 / 0x0080a9e0), declared here with this file's list type.
// src: GUESS (confidence: low) [0x0080a9a0]
int PushCursor_0080ae40(EntryList_0080ae40* pList);
// src: GUESS (confidence: low) [0x0080a9e0]
int PopCursor_0080ae40(EntryList_0080ae40* pList);

// Optional name comparison that replaces strcmp; 0 means a match.
// src: GUESS (confidence: low) [0x02c72d0c]
extern int (*g_pfnCompareName_0080ae40)(const char* szName, ListEntry_0080ae40* entry);

// src: GUESS (confidence: low) [0x0080ae40]
ListEntry_0080ae40* FindEntry_0080ae40(EntryList_0080ae40* pList, const char* szName, int iId)
{
    // Unoptimized code: these names decide the stack slots.
    ListEntry_0080ae40* entry;
    int found;

    if (szName != NULL)
    {
        found = 0;
        PushCursor_0080ae40(pList);
        pList->m_pCursor = pList->m_pHead;
        while (!found && (entry = pList->m_pCursor) != NULL)
        {
            if (g_pfnCompareName_0080ae40 != NULL)
            {
                if (g_pfnCompareName_0080ae40(szName, entry) == 0)
                    found = 1;
                else
                    pList->m_pCursor = pList->m_pCursor->m_pNext;
            }
            else
            {
                if (strcmp(entry->m_szName, szName) == 0)
                    found = 1;
                else
                    pList->m_pCursor = pList->m_pCursor->m_pNext;
            }
        }
        PopCursor_0080ae40(pList);
        return entry;
    }
    if (iId != 0)
    {
        found = 0;
        PushCursor_0080ae40(pList);
        pList->m_pCursor = pList->m_pHead;
        while (!found && (entry = pList->m_pCursor) != NULL)
        {
            if (entry->m_iId == iId)
                found = 1;
            else
                pList->m_pCursor = pList->m_pCursor->m_pNext;
        }
        PopCursor_0080ae40(pList);
        return entry;
    }
    return NULL;
}
