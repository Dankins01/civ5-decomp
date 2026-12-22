// c5d-cflags: +/Od
// The byte size of a pool block for the object: a 0x1fc-byte header, plus 0x120 bytes per entry
// of the first table when the upper flag bits ask for it, plus 0x20 bytes per entry of the second
// table when flag bit 0 does. Just the header without an object.

// src: GUESS (confidence: low)
struct Tables_007fd310
{
    char m_ab000[0x114];
    // src: GUESS (confidence: low)
    int m_iSmallCount;   // +0x114
    char m_ab118[0xc];
    // src: GUESS (confidence: low)
    int m_iLargeCount;   // +0x124
};

// src: GUESS (confidence: low) [0x007fd310]
int BlockSize_007fd310(Tables_007fd310* pTables, unsigned int uiFlags)
{
    int iSize = 0x1fc;
    if (pTables == 0)
        return iSize;
    if ((uiFlags << 1) && pTables->m_iLargeCount)
        iSize += pTables->m_iLargeCount * 0x120;
    if (uiFlags & 1)
        iSize += pTables->m_iSmallCount * 0x20;
    return iSize;
}
