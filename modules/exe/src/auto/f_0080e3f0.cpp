// c5d-cflags: -/O2 -/Ob1 +/Od
// Granny file data: turns the offsets of a loaded file's records into pointers by adding the record's own address.

// src: GUESS (confidence: low)
struct Record_0080e3f0
{
    char m_pad000[0x11c];
    unsigned int m_ui11c;  // src: GUESS (confidence: low)
    int m_i120;            // src: GUESS (confidence: low)
    unsigned int m_ui124;  // src: GUESS (confidence: low)
    int m_i128;            // src: GUESS (confidence: low)
    unsigned int m_ui12c;  // src: GUESS (confidence: low)
    unsigned int m_ui130;  // src: GUESS (confidence: low)
    int m_i134;            // src: GUESS (confidence: low)
    unsigned int m_ui138;  // src: GUESS (confidence: low)
    int m_i13c;            // src: GUESS (confidence: low)
    unsigned int m_ui140;  // src: GUESS (confidence: low)
    char m_pad144[0xc0];
    unsigned int m_ui204;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RelocHeader_0080e290
{
    char m_pad00[0x20];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_i24;               // src: GUESS (confidence: low)
    int m_iRecords;          // src: GUESS (confidence: low)
    Record_0080e3f0** m_ppRecords;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0080e290]
void RelocateBlob_0080e290(unsigned int uiBase);

// src: GUESS (confidence: low) [0x0080e3f0]
void RelocateRecords_0080e3f0(RelocHeader_0080e290* pHeader)
{
    Record_0080e3f0* pRecord;
    int i;
    RelocateBlob_0080e290((unsigned int)pHeader);
    for (i = 0; i < pHeader->m_iRecords; i++)
    {
        pRecord = pHeader->m_ppRecords[i];
        pRecord->m_ui124 = pRecord->m_ui124 + (unsigned int)pRecord;
        pRecord->m_ui140 = pRecord->m_ui140 + (unsigned int)pRecord;
        pRecord->m_ui130 = pRecord->m_ui130 + (unsigned int)pRecord;
        pRecord->m_ui11c = pRecord->m_ui11c + (unsigned int)pRecord;
        pRecord->m_ui138 = pRecord->m_ui138 + (unsigned int)pRecord;
        if (pHeader->m_uiFlags & 0x1000000)
            pRecord->m_ui204 = pRecord->m_ui204 + (unsigned int)pRecord;
        pRecord->m_ui12c = pRecord->m_ui130;
    }
}
