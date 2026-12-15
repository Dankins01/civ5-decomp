// Copies record uiIndex (index 0 and out-of-range indices are invalid) and hands back two of
// its fields; an invalid index leaves the local record unset.

// src: GUESS (confidence: low)
struct Record_005a7df0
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
struct Entry_005a7df0
{
    // src: GUESS (confidence: low)
    Record_005a7df0 m_kRecord;      // +0x00
    // src: GUESS (confidence: low)
    int m_i80;                      // +0x80
};

// src: GUESS (confidence: low)
class RecordTable_005a7df0
{
public:
    // src: GUESS (confidence: low) [0x005a7df0]
    void GetRecordAB(unsigned int uiIndex, int* piA, int* piB);

    char m_pad0000[0x13c4];
    // src: GUESS (confidence: low)
    Entry_005a7df0* m_aEntries;     // +0x13c4
    char m_pad13c8[0x1e4];
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;    // +0x15ac
};

void RecordTable_005a7df0::GetRecordAB(unsigned int uiIndex, int* piA, int* piB)
{
    Record_005a7df0 kRecord;
    if (uiIndex != 0 && uiIndex < m_uiNumEntries)
        kRecord = m_aEntries[uiIndex].m_kRecord;
    *piA = kRecord.m_iA;
    *piB = kRecord.m_iB;
}
