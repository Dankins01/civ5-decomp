// Copies record uiIndex (index 0 and out-of-range indices are invalid) and hands back two of
// its fields; an invalid index leaves the local record unset.

// src: GUESS (confidence: low)
struct Record_00571290
{
    // src: GUESS (confidence: low)
    int m_i00;                      // +0x00
    // src: GUESS (confidence: low)
    int m_iA;                       // +0x04
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x08
    int m_aiData[29];               // +0x0c
};

// src: GUESS (confidence: low)
struct Entry_00571290
{
    // src: GUESS (confidence: low)
    Record_00571290 m_kRecord;      // +0x00
    // src: GUESS (confidence: low)
    int m_i80;                      // +0x80
};

// src: GUESS (confidence: low)
class RecordTable_00571290
{
public:
    // src: GUESS (confidence: low) [0x00571290]
    void GetRecordAB(unsigned int uiIndex, int* piA, int* piB);

    char m_pad0000[0x1418];
    // src: GUESS (confidence: low)
    Entry_00571290* m_aEntries;     // +0x1418
    char m_pad141c[0x1e4];
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;    // +0x1600
};

void RecordTable_00571290::GetRecordAB(unsigned int uiIndex, int* piA, int* piB)
{
    Record_00571290 kRecord;
    if (uiIndex != 0 && uiIndex < m_uiNumEntries)
        kRecord = m_aEntries[uiIndex].m_kRecord;
    *piA = kRecord.m_iA;
    *piB = kRecord.m_iB;
}
