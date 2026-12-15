// Looks up the string in one cell of a table of string offsets. Cells are 1, 2 or 4 bytes wide;
// offset 0 (or an out-of-range or empty string) means "missing".

// src: EXE [0x009f5f3a]
extern "C" char aEmpty_009f5f3a[];

// src: GUESS (confidence: low)
struct StringGrid_00485160
{
    // src: GUESS (confidence: low) [0x00485160]
    const char* GetString(unsigned int uiRow, unsigned int uiColumn) const;
    // src: GUESS (confidence: low)
    bool IsValid(unsigned int uiRow, unsigned int uiColumn) const
    {
        return uiRow < m_usNumRows && uiColumn < m_usNumColumns;
    }

    // src: GUESS (confidence: low)
    bool m_bNullIfMissing;              // +0x00
    char m_pad01[1];
    // src: GUESS (confidence: low)
    unsigned short m_usNumRows;         // +0x02
    // src: GUESS (confidence: low)
    unsigned short m_usNumColumns;      // +0x04
    char m_pad06[2];
    // src: GUESS (confidence: low)
    const char* m_pStrings;             // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiStringsSize;       // +0x0c
    char m_pad10[6];
    // src: GUESS (confidence: low)
    unsigned char m_ucCellSize;         // +0x16
    char m_pad17[1];
    // src: GUESS (confidence: low)
    const void* m_pCells;               // +0x18
};

const char* StringGrid_00485160::GetString(unsigned int uiRow, unsigned int uiColumn) const
{
    if (!IsValid(uiRow, uiColumn))
        return 0;

    unsigned int uiIndex = m_usNumColumns * uiRow + uiColumn;
    unsigned int uiOffset;
    switch (m_ucCellSize)
    {
    case 1:
        uiOffset = ((const unsigned char*)m_pCells)[uiIndex];
        break;
    case 2:
        uiOffset = ((const unsigned short*)m_pCells)[uiIndex];
        break;
    case 4:
        uiOffset = ((const unsigned int*)m_pCells)[uiIndex];
        break;
    default:
        uiOffset = 0;
        break;
    }

    if (uiOffset > 0 && uiOffset <= m_uiStringsSize && m_pStrings[uiOffset] != 0)
        return m_pStrings + uiOffset;
    return m_bNullIfMissing ? 0 : aEmpty_009f5f3a;
}
