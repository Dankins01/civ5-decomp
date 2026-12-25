// c5d-cflags: -/EHsc -/GL
// Sends a text to the other end as an output message, if the connection is up and nothing waits to be sent.
#include "FixedStringBuffer.h"

// src: GUESS (confidence: low)
class Channel_0077cf80
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low)
    virtual void Send(const void* pPacket, int iSize);
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual int Poll(int iA, int iB);
    // src: GUESS (confidence: low) [0x0042e2b0]
    bool IsConnected() const;

private:
    char m_pad04[0x44];  // src: GUESS (confidence: low)
};
// A message under construction: a type and up to 4 KB of text.
// src: GUESS (confidence: low)
struct TextPacket_0077cf00 : public FixedStringBuffer<0x1000>
{
    // src: GUESS (confidence: low)
    __forceinline void Start(int iType)
    {
        m_used = 0;
        m_unk04 = iType;
    }
    // src: GUESS (confidence: low)
    __forceinline void AppendData(const void* pData, unsigned int uiSize)
    {
        unsigned int uiEnd = m_used + uiSize;
        if (uiEnd <= 0x1000)
        {
            memcpy(m_data + m_used, pData, uiSize);
            m_used = uiEnd;
        }
    }
};
// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x0077cf00]
    bool SendText(const char* szText);

private:
    char m_pad00[0x3c];             // src: GUESS (confidence: low)
    Channel_0077cf80 m_kChannel;    // src: GUESS (confidence: low)
    char m_pad84[0x80868];          // src: GUESS (confidence: low)
    TextPacket_0077cf00 m_kText;    // +0x808ec, src: GUESS (confidence: low)
};

bool Connection_0077cf80::SendText(const char* szText)
{
    if (m_kChannel.IsConnected() && m_kChannel.Poll(0, 0) != -1)
    {
        m_kText.Start(-1);
        m_kText.AppendData("O", 2);
        m_kText.Append(szText);
        m_kChannel.Send(&m_kText, m_kText.m_used + 8);
        return true;
    }
    return false;
}
