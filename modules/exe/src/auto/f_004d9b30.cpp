// A record of 64 bytes, sorted by the routine below (the inner loop of std::sort).
// src: GUESS (confidence: low)
struct Record_004d9b30 {
    char m_acData[64];  // src: GUESS (confidence: low)
};
typedef bool (*Compare_004d9b30)(const Record_004d9b30&, const Record_004d9b30&);

// src: GUESS (confidence: low) [0x004d9900]
void SortRange_004d9b30(Record_004d9b30* pkFirst, Record_004d9b30* pkLast, int iIdeal, Compare_004d9b30 pfnLess);

// src: GUESS (confidence: low) [0x004d9b30]
void Sort_004d9b30(Record_004d9b30* pkFirst, Record_004d9b30* pkLast, Compare_004d9b30 pfnLess)
{
    SortRange_004d9b30(pkFirst, pkLast, pkLast - pkFirst, pfnLess);
}
