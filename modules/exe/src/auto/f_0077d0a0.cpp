#include <string.h>

// A message under construction: a type and up to 512 KB of data.
// src: GUESS (confidence: low)
struct Packet_0077d0a0
{
    enum { MAX_SIZE = 0x80000 };

    void Start(int iType)
    {
        m_uiSize = 0;
        m_iType = iType;
    }
    void Append(const void* pData, unsigned int uiSize)
    {
        unsigned int uiEnd = m_uiSize + uiSize;
        if (uiEnd <= MAX_SIZE)
        {
            memcpy(m_acData + m_uiSize, pData, uiSize);
            m_uiSize = uiEnd;
        }
    }

    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    int m_iType;              // src: GUESS (confidence: low)
    char m_acData[MAX_SIZE];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Channel_0077d0a0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low)
    virtual void Send(const Packet_0077d0a0* pPacket, int iSize);
    // src: GUESS (confidence: low) [0x0042e2b0]
    bool IsConnected() const;

private:
    char m_pad04[0x44];  // src: GUESS (confidence: low)
};

// "". Named, because the exe holds that text more than once.
// src: GUESS (confidence: low) [0x009a2519]
extern const char g_szEmpty_0077d0a0[];

// src: GUESS (confidence: low)
class Connection_0077d0a0
{
public:
    // src: GUESS (confidence: low) [0x0077d0a0]
    void SendText(int iType, const char* szText, bool bError);

private:
    char m_pad000[0x3c];         // src: GUESS (confidence: low)
    Channel_0077d0a0 m_kChannel;  // src: GUESS (confidence: low)
    char m_pad084[0x858];        // src: GUESS (confidence: low)
    Packet_0077d0a0 m_kPacket;   // src: GUESS (confidence: low)
};

// Sends a text, with "ERR:" in front when it is an error.
void Connection_0077d0a0::SendText(int iType, const char* szText, bool bError)
{
    if (!szText)
        szText = g_szEmpty_0077d0a0;
    m_kPacket.Start(iType);
    if (bError)
        m_kPacket.Append("ERR:", 4);
    m_kPacket.Append(szText, strlen(szText) + 1);
    m_kChannel.Send(&m_kPacket, m_kPacket.m_uiSize + 8);
}
