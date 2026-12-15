// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Inserts a 20-byte entry into a fixed-capacity in-place array, shifting the tail up.

// src: GUESS (confidence: low)
struct Entry_00562990
{
    // src: GUESS (confidence: low)
    unsigned int m_auiData[5];
};

// src: GUESS (confidence: low)
class EntryArray_00562990
{
public:
    // src: GUESS (confidence: low) [0x00562990]
    bool Insert(const Entry_00562990& kEntry, unsigned int uiIndex);

    char m_pad00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiSize : 31;     // +0x8
    // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;
    // src: GUESS (confidence: low)
    Entry_00562990 m_aEntries[1];   // +0xc
};

bool EntryArray_00562990::Insert(const Entry_00562990& kEntry, unsigned int uiIndex)
{
    for (unsigned int i = m_uiSize; i > uiIndex; --i)
        m_aEntries[i] = m_aEntries[i - 1];
    ++m_uiSize;
    m_aEntries[uiIndex] = kEntry;
    return true;
}
