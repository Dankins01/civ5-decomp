// src: GUESS (confidence: low)
struct Entry_00832e80
{
    // src: GUESS (confidence: low)
    int m_iId;              // +0x00
    // src: GUESS (confidence: low)
    int m_iLink;            // +0x04
    // src: GUESS (confidence: low)
    short m_sType;          // +0x08
    short m_sPad0a;
    // src: GUESS (confidence: low)
    int m_i0c;              // +0x0c
    // src: GUESS (confidence: low)
    int m_iValue;           // +0x10
    // src: GUESS (confidence: low)
    int m_iOffset;          // +0x14
    // src: GUESS (confidence: low)
    short m_s18;            // +0x18
    char m_pad1a[6];
};

// src: GUESS (confidence: low)
class EntryList_00832e80
{
public:
    // src: GUESS (confidence: low) [0x00832e80]
    void Add(int iId, int iValue, short sType, int iOffset);

    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x0c
    char m_pad10[4];
    // src: GUESS (confidence: low)
    Entry_00832e80* m_pEntries;     // +0x14
    char m_pad18[0xc];
    // src: GUESS (confidence: low)
    int m_iBaseOffset;              // +0x24
};

void EntryList_00832e80::Add(int iId, int iValue, short sType, int iOffset)
{
    m_pEntries[m_iCount].m_iLink = -1;
    m_pEntries[m_iCount].m_iId = iId;
    m_pEntries[m_iCount].m_sType = sType;
    m_pEntries[m_iCount].m_i0c = 0;
    m_pEntries[m_iCount].m_iOffset = m_iBaseOffset + iOffset;
    m_pEntries[m_iCount].m_s18 = 0;
    m_pEntries[m_iCount].m_iValue = iValue;
    ++m_iCount;
}
