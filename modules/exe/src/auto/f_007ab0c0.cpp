// c5d-cflags: -/GL
// Sends a named record of two integers and a float through a packet writer, if there is a buffer to write to.

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;

// src: GUESS (confidence: low)
struct PacketWriter_007d9a10
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usHeader);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* sz);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    template <class T> __forceinline bool Write(T kValue)
    {
        if (m_rem < sizeof(T))
            return false;
        *(T*)m_pCur = kValue;
        m_rem -= sizeof(T);
        m_pCur += sizeof(T);
        return true;
    }
    // Floats go out as their raw bits.
    // src: GUESS (confidence: low)
    __forceinline bool WriteFloat(float fValue) { return Write(*(int*)&fValue); }
    char* m_pCur;                    // src: GUESS (confidence: low)
    unsigned int m_cap;              // src: GUESS (confidence: low)
    unsigned int m_rem;              // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuf;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Sender_007ab0c0
{
public:
    // src: GUESS (confidence: low) [0x007ab0c0]
    void Send(const char* szName, const int& iFirst, const int& iSecond, const float& fThird);
    int m_00;
    PacketBuffer_007d9a10* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usHeader;         // src: GUESS (confidence: low)
};

void Sender_007ab0c0::Send(const char* szName, const int& iFirst, const int& iSecond, const float& fThird)
{
    if (m_pBuffer)
    {
        PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
        kWriter.WriteString(szName);
        kWriter.Write(iFirst);
        kWriter.Write(iSecond);
        kWriter.WriteFloat(fThird);
        kWriter.Flush();
    }
}
