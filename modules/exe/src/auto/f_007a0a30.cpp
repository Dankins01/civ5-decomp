// c5d-cflags: -/GL -/EHsc
struct Buffer_007a0a30;
// src: GUESS (confidence: low)
struct PacketWriter_007a0a30
{
    char* m_pcCurrent;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a0a30(Buffer_007a0a30* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_007a0a30() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    void Write(const char& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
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
struct Bytes_007a0a30;
// src: GUESS (confidence: low) [0x007a0070]
bool WriteBuffer_007a0a30(const Bytes_007a0a30& kBytes, PacketWriter_007a0a30& kWriter);
// src: GUESS (confidence: low)
struct Host_007a0a30
{
    int m_i00;  // src: GUESS (confidence: low)
    Buffer_007a0a30* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x007a0a30]
    void SendFlags(const char* szText, const int& iValue, const Bytes_007a0a30& kBytes, const char& cFirst,
                   const char& cSecond, const char& cThird, const char& cFourth, const char& cFifth);
};
// Sends a named value, a block of bytes and five flags as one packet, if there is a place to send it to.
void Host_007a0a30::SendFlags(const char* szText, const int& iValue, const Bytes_007a0a30& kBytes, const char& cFirst,
                              const char& cSecond, const char& cThird, const char& cFourth, const char& cFifth)
{
    if (m_pBuffer)
    {
        PacketWriter_007a0a30 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szText);
        kWriter.Write(iValue);
        WriteBuffer_007a0a30(kBytes, kWriter);
        kWriter.Write(cFirst);
        kWriter.Write(cSecond);
        kWriter.Write(cThird);
        kWriter.Write(cFourth);
        kWriter.Write(cFifth);
    }
}
