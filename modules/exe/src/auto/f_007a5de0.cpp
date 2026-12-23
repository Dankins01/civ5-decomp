// c5d-cflags: -/GL -/EHsc
// Writes a packet: a string, a value and a flag.
struct Buffer_0079d6f0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct PacketWriter_0079d6f0
{
    // src: GUESS (confidence: low)
    char* m_pcCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;
    int m_i0c;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_0079d6f0(Buffer_0079d6f0* pBuffer, unsigned short usSize);
    ~PacketWriter_0079d6f0() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    void Write(const int& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *(int*)m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
    // src: GUESS (confidence: low)
    void Write(const bool& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *(bool*)m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
};

// src: GUESS (confidence: low)
struct Host_007a5de0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Buffer_0079d6f0* m_pBuffer;
    // src: GUESS (confidence: low)
    unsigned short m_usSize;

    // src: GUESS (confidence: low) [0x007a5de0]
    void Send(const char* szText, const int& iFirst, const bool& bSecond);
};

void Host_007a5de0::Send(const char* szText, const int& iFirst, const bool& bSecond)
{
    if (m_pBuffer)
    {
        PacketWriter_0079d6f0 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szText);
        kWriter.Write(iFirst);
        kWriter.Write(bSecond);
    }
}
