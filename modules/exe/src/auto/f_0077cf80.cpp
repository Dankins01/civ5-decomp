// c5d-cflags: -/arch:SSE2
#include <string.h>

// A message under construction: a type and up to 512 KB of data.
// src: GUESS (confidence: low)
struct Packet_0077cf80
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
class Channel_0077cf80
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Close();
    // src: GUESS (confidence: low)
    virtual void Send(const Packet_0077cf80* pPacket, int iSize);
    // src: GUESS (confidence: low) [0x0042e2b0]
    bool IsConnected() const;

private:
    char m_pad04[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Listener_0077cf80
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy(int iFlags);
};

// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x0077cf80]
    void Close();

private:
    char m_pad00[0x20];                 // src: GUESS (confidence: low)
    Listener_0077cf80* m_pListener;     // src: GUESS (confidence: low)
    char m_pad24[0x18];                 // src: GUESS (confidence: low)
    Channel_0077cf80 m_kChannel;        // src: GUESS (confidence: low)
    bool m_b84;                         // src: GUESS (confidence: low)
    bool m_b85;                         // src: GUESS (confidence: low)
    char m_pad86[0x856];                // src: GUESS (confidence: low)
    Packet_0077cf80 m_kPacket;          // src: GUESS (confidence: low)
};

template <class T>
inline void SafeDestroy_0077cf80(T*& p)
{
    if (p)
    {
        p->Destroy(0);
        p = 0;
    }
}

// Tells the other end that this one is closing, then closes.
void Connection_0077cf80::Close()
{
    if (m_kChannel.IsConnected())
    {
        m_kPacket.Start(-1);
        m_kPacket.Append("Closing", 8);
        m_kChannel.Send(&m_kPacket, m_kPacket.m_uiSize + 8);
        m_kChannel.Close();
    }
    m_b84 = false;
    m_b85 = false;
    SafeDestroy_0077cf80(m_pListener);
}
