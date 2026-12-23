// c5d-cflags: +/Od
// Copies a record to the start of a block, then, as asked, its two tables behind it, and points the
// copy at them.
#include <string.h>

// src: GUESS (confidence: low)
struct Entry_007fd4e0
{
    // src: GUESS (confidence: low)
    char m_data[0x120];
};
// src: GUESS (confidence: low)
struct Pair_007fd370
{
    // src: GUESS (confidence: low)
    char m_ac[0x20];
};
// src: GUESS (confidence: low)
struct Record_007fd370
{
    // src: GUESS (confidence: low)
    char m_ac00[0x114];
    // src: GUESS (confidence: low)
    int m_iPairs;
    // src: GUESS (confidence: low)
    Pair_007fd370* m_pPairs;
    // src: GUESS (confidence: low)
    int m_ai11c[2];
    // src: GUESS (confidence: low)
    int m_iEntries;
    // src: GUESS (confidence: low)
    Entry_007fd4e0* m_pFirst;
    // src: GUESS (confidence: low)
    Entry_007fd4e0* m_pEntries;
    // src: GUESS (confidence: low)
    char m_ac130[0xcc];
};

// The entries are wanted when any bit but the top one of iWhat is set (the original's test).
// src: GUESS (confidence: low) [0x007fd370]
void CopyRecord_007fd370(Record_007fd370* to, const Record_007fd370* from, int iWhat)
{
    char* p = 0;
    *to = *from;
    p = (char*)to + sizeof(Record_007fd370);
    if ((iWhat << 1) && from->m_iEntries)
    {
        memcpy(p, from->m_pEntries, from->m_iEntries * sizeof(Entry_007fd4e0));
        to->m_pEntries = (Entry_007fd4e0*)p;
        to->m_pFirst = to->m_pEntries;
        p += from->m_iEntries * sizeof(Entry_007fd4e0);
    }
    if ((iWhat & 1) && from->m_iPairs)
    {
        memcpy(p, from->m_pPairs, from->m_iPairs * sizeof(Pair_007fd370));
        to->m_pPairs = (Pair_007fd370*)p;
        p += from->m_iPairs * sizeof(Pair_007fd370);
    }
}
