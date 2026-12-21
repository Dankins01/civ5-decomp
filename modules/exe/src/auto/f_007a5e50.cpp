// c5d-cflags: -/GL -/EHsc
// Writes a packet: a string and a value.
struct Buffer_007a5e50;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct PacketWriter_007a5e50
{
    // src: GUESS (confidence: low)
    char* m_pcCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;
    int m_i0c;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a5e50(Buffer_007a5e50* pBuffer, unsigned short usSize);
    ~PacketWriter_007a5e50() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    void Write(const unsigned char& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *(unsigned char*)m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
};

// src: GUESS (confidence: low)
struct Host_007a5e50
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Buffer_007a5e50* m_pBuffer;
    // src: GUESS (confidence: low)
    unsigned short m_usSize;

    // src: GUESS (confidence: low) [0x007a5e50]
    void Send(const char* szText, const unsigned char& value);
};

void Host_007a5e50::Send(const char* szText, const unsigned char& value)
{
    if (m_pBuffer)
    {
        PacketWriter_007a5e50 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szText);
        kWriter.Write(value);
    }
}
