// c5d-cflags: -/GL -/EHsc
// Sends the two player limits, 22 players and 41 city states, each as a packet with its name.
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
};

// src: GUESS (confidence: low)
struct Host_007a0660
{
    // src: GUESS (confidence: low)
    void Send(const char* szName, const int& iValue)
    {
        if (m_pBuffer)
        {
            PacketWriter_0079d6f0 kWriter(m_pBuffer, m_usSize);
            kWriter.WriteString(szName);
            kWriter.Write(iValue);
        }
    }
    // src: GUESS (confidence: low) [0x007a0660]
    void SendPlayerLimits();

    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Buffer_0079d6f0* m_pBuffer;
    // src: GUESS (confidence: low)
    unsigned short m_usSize;
};

void Host_007a0660::SendPlayerLimits()
{
    Send("MaxPlayerCount", 22);
    Send("MaxCityStateCount", 41);
}
