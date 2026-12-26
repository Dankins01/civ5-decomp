// c5d-cflags: -/EHsc -/GL
// Reads what came in: a header of two numbers, then a message of the length the header gives, which may come in pieces.
// src: GUESS (confidence: low)
class Socket_00781fa0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual int Receive(void* pvTo, int iSize);
    virtual int Peek(void* pvTo, int iSize);
    // src: GUESS (confidence: low) [0x0042e2c0]
    bool IsReady(int iUnknownA, int iUnknownB, int iUnknownC);
    int m_ai04[0x11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_00781fa0
{
public:
    // src: GUESS (confidence: low) [0x00781fa0]
    void Receive();
    // src: GUESS (confidence: low) [0x00781a80]
    void OnMessage(const char* szMessage);
    int m_ai00[0xf];  // src: GUESS (confidence: low)
    Socket_00781fa0 m_kSocket;  // src: GUESS (confidence: low)
    char m_ac84[3];  // src: GUESS (confidence: low)
    bool m_bPartial;  // src: GUESS (confidence: low)
    char m_ac88[0x44];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_acMessage[0x800];  // src: GUESS (confidence: low)
    int m_iLeft;  // src: GUESS (confidence: low)
    char* m_pcNext;  // src: GUESS (confidence: low)
};

void Connection_00781fa0::Receive()
{
    if (!m_kSocket.IsReady(0, 1, 0))
        return;
    if (!m_bPartial)
    {
        if (m_kSocket.Peek(m_acMessage, 8) != 8)
            return;
        m_kSocket.Receive(&m_iSize, 4);
        m_kSocket.Receive(&m_iKind, 4);
        int iRead = m_kSocket.Receive(m_acMessage, m_iSize);
        if (iRead > 0)
        {
            m_pcNext = &m_acMessage[iRead];
            m_iLeft = m_iSize - iRead;
            if (m_iLeft == 0)
            {
                m_acMessage[m_iSize] = 0;
                OnMessage(m_acMessage);
                return;
            }
        }
        else
        {
            m_pcNext = m_acMessage;
            m_iLeft = m_iSize;
        }
        m_bPartial = true;
    }
    else
    {
        int iRead = m_kSocket.Receive(m_pcNext, m_iLeft);
        if (iRead > 0)
        {
            m_pcNext += iRead;
            m_iLeft -= iRead;
            if (m_iLeft == 0)
            {
                m_bPartial = false;
                m_acMessage[m_iSize] = 0;
                OnMessage(m_acMessage);
            }
        }
    }
}
