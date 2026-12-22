// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Removes the list entry with the given name: 0 when it was there, -1 when it wasn't.

// src: GUESS (confidence: low)
struct ListEntry_0080ae40;
// src: GUESS (confidence: low)
struct EntryList_0080ae40;

// src: GUESS (confidence: low) [0x0080ae40]
ListEntry_0080ae40* FindEntry_0080ae40(EntryList_0080ae40* pList, const char* szName, int iId);
// src: GUESS (confidence: low) [0x0080ad00]
void RemoveEntry_0080ad00(EntryList_0080ae40* pList, ListEntry_0080ae40* pEntry);

// src: GUESS (confidence: low) [0x0080ac80]
int RemoveNamedEntry_0080ac80(EntryList_0080ae40* pList, const char* szName, int iId)
{
    ListEntry_0080ae40* pEntry = FindEntry_0080ae40(pList, szName, iId);
    if (pEntry == 0)
        return -1;
    RemoveEntry_0080ad00(pList, pEntry);
    return 0;
}
