// Writes a byte buffer into a fixed-size output stream: its 32-bit length first (fails if
// there's no room), then each byte while room lasts. Answers whether everything fitted.

// src: GUESS (confidence: low)
struct OutStream_007a0070
{
    unsigned char* m_pCursor;      // +0x00
    int m_i04;                     // +0x04
    unsigned int m_uiRemaining;    // +0x08

    bool WriteUInt(unsigned int ui)
    {
        if (m_uiRemaining < 4)
            return false;
        *(unsigned int*)m_pCursor = ui;
        m_uiRemaining -= 4;
        m_pCursor += 4;
        return true;
    }

    bool WriteByte(unsigned char by)
    {
        if (m_uiRemaining < 1)
            return false;
        *m_pCursor = by;
        --m_uiRemaining;
        ++m_pCursor;
        return true;
    }
};

// src: GUESS (confidence: low)
struct ByteBuffer_007a0070
{
    unsigned char* m_pData;        // +0x00
    unsigned int m_uiSize;         // +0x04
};

// src: GUESS (confidence: low) [0x007a0070]
bool WriteBuffer_007a0070(const ByteBuffer_007a0070& kBuffer, OutStream_007a0070& kStream)
{
    unsigned int uiSize = kBuffer.m_uiSize;
    if (kStream.WriteUInt(uiSize))
    {
        bool bOk = true;
        for (unsigned int i = 0; i < uiSize; ++i)
            bOk &= kStream.WriteByte(kBuffer.m_pData[i]);
        return bOk;
    }
    return false;
}
