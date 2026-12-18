// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Returns the id of the list entry with the given name (FindEntry_0080ae40,
// f_0080ae40.cpp), or 0 if there is none.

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

// src: GUESS (confidence: low) [0x0080ae40]
ListEntry_0080ae40* FindEntry_0080ae40(EntryList_0080ae40* pList, const char* szName, int iId);

// src: GUESS (confidence: low) [0x0080acc0]
int GetEntryId_0080acc0(EntryList_0080ae40* pList, const char* szName)
{
    ListEntry_0080ae40* entry = FindEntry_0080ae40(pList, szName, 0);
    return entry ? entry->m_iId : 0;
}
