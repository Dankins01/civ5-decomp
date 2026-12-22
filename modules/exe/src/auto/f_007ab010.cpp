// c5d-cflags: -/GL
#include <string.h>

struct Buffer_007ab010;

// src: GUESS (confidence: low)
class PacketWriter_007ab010
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007ab010(Buffer_007ab010* pBuffer, unsigned short uiHeader);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* sz);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    bool WriteFloat(float f)
    {
        if (m_uiLeft < 4)
            return false;
        memcpy(m_pNext, &f, 4);
        m_uiLeft -= 4;
        m_pNext += 4;
        return true;
    }

private:
    char* m_pNext;                   // src: GUESS (confidence: low)
    unsigned int m_uiSize;           // src: GUESS (confidence: low)
    unsigned int m_uiLeft;           // src: GUESS (confidence: low)
    Buffer_007ab010* m_pBuffer;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Sender_007ab010
{
public:
    // src: GUESS (confidence: low) [0x007ab010]
    void Send(const char* szName, const char* const& szA, const char* const& szB, const float& fA, const float& fB);

private:
    int m_i0;                   // src: GUESS (confidence: low)
    Buffer_007ab010* m_pBuffer;       // src: GUESS (confidence: low)
    unsigned short m_uiHeader;  // src: GUESS (confidence: low)
};

// Sends three texts and two numbers as one packet.
void Sender_007ab010::Send(const char* szName, const char* const& szA, const char* const& szB, const float& fA, const float& fB)
{
    if (m_pBuffer)
    {
        PacketWriter_007ab010 kWriter(m_pBuffer, m_uiHeader);
        kWriter.WriteString(szName);
        kWriter.WriteString(szA);
        kWriter.WriteString(szB);
        kWriter.WriteFloat(fA);
        kWriter.WriteFloat(fB);
        kWriter.Flush();
    }
}
