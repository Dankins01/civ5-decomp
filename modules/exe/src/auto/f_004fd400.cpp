// src: GUESS (confidence: low)
struct Entry_004fd400 {
    char m_ac00[0x540];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryChunk_004fd400 {
    Entry_004fd400* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_004fd400 {
public:
    // src: GUESS (confidence: low) [0x004fcdc0]
    int FindEntry(int iKey);
    char m_ac00[0x130];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RecordChunk_004fd400 {
    Record_004fd400* m_pkRecords;  // src: GUESS (confidence: low)
    unsigned int m_uiRecords;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004fd400 {
public:
    Entry_004fd400* Get(unsigned int uiRecord, unsigned int uiKey);
private:
    // src: GUESS (confidence: low) [0x004fcd40]
    bool Split(int iIndex, unsigned int* puiChunk, unsigned int* puiOffset);
    // src: GUESS (confidence: low) [0x004fcd80]
    bool SplitEntry(int iIndex, unsigned int* puiChunk, unsigned int* puiOffset);
    // src: GUESS (confidence: low) [0x004fcd20]
    EntryChunk_004fd400* GetChunk(unsigned int uiChunk);
    RecordChunk_004fd400** m_ppkChunks;  // src: GUESS (confidence: low)
    unsigned int m_uiChunks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004fd400]
Entry_004fd400* Host_004fd400::Get(unsigned int uiRecord, unsigned int uiKey)
{
    unsigned int uiOffset;
    if (Split(uiRecord, &uiRecord, &uiOffset) && uiRecord < m_uiChunks)
    {
        RecordChunk_004fd400* pkChunk = m_ppkChunks[uiRecord];
        if (pkChunk && uiOffset < pkChunk->m_uiRecords)
        {
            int iEntry = pkChunk->m_pkRecords[uiOffset].FindEntry(uiKey);
            if (iEntry != -1)
            {
                if (SplitEntry(iEntry, &uiRecord, &uiKey))
                {
                    EntryChunk_004fd400* pkEntries = GetChunk(uiRecord);
                    if (pkEntries && uiKey < pkEntries->m_uiEntries)
                        return &pkEntries->m_pkEntries[uiKey];
                }
            }
        }
    }
    return 0;
}
