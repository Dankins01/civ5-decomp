// c5d-cflags: -/GL -/EHsc
// Writes a packet: a string and a value.
struct Buffer_0079fe40;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct PacketWriter_0079fe40
{
    // src: GUESS (confidence: low)
    char* m_pcCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;
    int m_i0c;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_0079fe40(Buffer_0079fe40* pBuffer, unsigned short usSize);
    ~PacketWriter_0079fe40() { Flush(); }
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
};

// src: GUESS (confidence: low)
struct Host_0079fe40
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Buffer_0079fe40* m_pBuffer;
    // src: GUESS (confidence: low)
    unsigned short m_usSize;

    // src: GUESS (confidence: low) [0x0079fe40]
    void Send(const char* szText, const int& value);
};

void Host_0079fe40::Send(const char* szText, const int& value)
{
    if (m_pBuffer)
    {
        PacketWriter_0079fe40 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szText);
        kWriter.Write(value);
    }
}
