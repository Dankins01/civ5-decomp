// c5d-cflags: -/GL -/EHsc
struct Buffer_007a0b30;
// src: GUESS (confidence: low)
struct PacketWriter_007a0b30
{
    char* m_pcCurrent;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    PacketWriter_007a0b30(Buffer_007a0b30* pBuffer, unsigned short usSize);
    ~PacketWriter_007a0b30() { Flush(); }
    bool WriteString(const char* szText);
    void Flush();
    void Write(const char& value)
    {
        if (m_uiRemaining >= sizeof(value))
        {
            *m_pcCurrent = value;
            m_uiRemaining -= sizeof(value);
            m_pcCurrent += sizeof(value);
        }
    }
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
struct Bytes_007a0b30;
// src: GUESS (confidence: low) [0x007a0070]
bool WriteBuffer_007a0b30(const Bytes_007a0b30& kBytes, PacketWriter_007a0b30& kWriter);
// src: GUESS (confidence: low)
struct Host_007a0b30
{
    int m_i00;  // src: GUESS (confidence: low)
    Buffer_007a0b30* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
    void Send(const char* szText, const int& value, const char& cValue, const Bytes_007a0b30& kFirst, const Bytes_007a0b30& kSecond);
};
void Host_007a0b30::Send(const char* szText, const int& value, const char& cValue, const Bytes_007a0b30& kFirst, const Bytes_007a0b30& kSecond)
{
    if (m_pBuffer)
    {
        PacketWriter_007a0b30 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString(szText);
        kWriter.Write(value);
        kWriter.Write(cValue);
        WriteBuffer_007a0b30(kFirst, kWriter);
        WriteBuffer_007a0b30(kSecond, kWriter);
    }
}
