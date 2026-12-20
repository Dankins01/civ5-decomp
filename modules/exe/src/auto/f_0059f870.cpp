// Starts reading a buffer from the beginning and sets the window on it.
// src: GUESS (confidence: low)
struct Buffer_0059f870
{
    char m_pad00[0x24];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iOffset;
    char m_pad28[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCurrent;
    char m_pad34[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iStart;
    char m_pad44[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    short m_sState;

    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
    // src: GUESS (confidence: low)
    int Begin()
    {
        m_iCurrent = m_iStart + m_iOffset;
        m_sState = 0;  // src: GUESS (confidence: low)
        return m_iCurrent;
    }
};

// src: GUESS (confidence: low)
struct Window_0059f870
{
    // src: GUESS (confidence: low)
    int m_iStart;
    // src: GUESS (confidence: low)
    int m_iEnd;
    // src: GUESS (confidence: low)
    int m_iCurrent;
    // src: GUESS (confidence: low)
    Buffer_0059f870* m_pBuffer;
    char m_pad10[0x3208];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCount;

    // src: GUESS (confidence: low) [0x0059f870]
    void Start();
};

void Window_0059f870::Start()
{
    m_pBuffer->Reset();
    m_iStart = m_pBuffer->Begin();
    m_iEnd = m_iStart + 0x10000;
    m_iCurrent = m_iStart;
    m_iCount = 0;  // src: GUESS (confidence: low)
}
