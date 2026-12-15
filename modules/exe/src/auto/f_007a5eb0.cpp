// c5d-cflags: -/GL
// Writes a 32 x 32 grid of ints to a byte buffer: the two dimensions first, then every cell row by
// row. Answers whether everything fitted (a cell that doesn't fit is skipped, not fatal).

// src: GUESS (confidence: low)
struct BufferWriter_007a5eb0
{
    // src: GUESS (confidence: low)
    unsigned char* m_pCursor;   // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x4
    // src: GUESS (confidence: low)
    unsigned int m_uiLeft;      // +0x8

    bool Write(int iValue)
    {
        if (m_uiLeft < sizeof(int))
            return false;
        *(int*)m_pCursor = iValue;
        m_uiLeft -= sizeof(int);
        m_pCursor += sizeof(int);
        return true;
    }
};

// src: GUESS (confidence: low) [0x007a5eb0]
bool WriteGrid_007a5eb0(const int* piCells, BufferWriter_007a5eb0& kWriter)
{
    if (!kWriter.Write(32) || !kWriter.Write(32))
        return false;

    bool bOk = true;
    for (unsigned int y = 0; y < 32; ++y)
        for (unsigned int x = 0; x < 32; ++x)
            bOk &= kWriter.Write(piCells[y * 32 + x]);
    return bOk;
}
