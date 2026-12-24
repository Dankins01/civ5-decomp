// Closes the socket. With lingering on, the close may take up to a minute to send what is left.
#include <winsock2.h>

// FireWorks' socket (FSocket.cpp): the handle, whether it is open, and its options.
// src: GUESS (confidence: low)
class Socket_0042dff0
{
public:
    // src: GUESS (confidence: low) [0x0042dff0]
    Socket_0042dff0();
    // src: GUESS (confidence: low) [0x0042df90]
    virtual ~Socket_0042dff0();
    // src: GUESS (confidence: low) [0x0042e160]
    virtual int v1();
    // src: GUESS (confidence: low)
    virtual int v2() = 0;
    // src: GUESS (confidence: low)
    virtual int Open() = 0;
    // src: GUESS (confidence: low)
    virtual int v4() = 0;
    // src: GUESS (confidence: low) [0x0042e090]
    void Close();

protected:
    SOCKET m_hSocket;             // src: GUESS (confidence: low)
    int m_iOpen;                  // src: GUESS (confidence: low)
    unsigned char m_bBlocking : 1;   // src: GUESS (confidence: low)
    unsigned char m_bNoDelay : 1;    // src: GUESS (confidence: low)
    unsigned char m_bReuse : 1;      // src: GUESS (confidence: low)
    unsigned char m_bLinger : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag4 : 1;      // src: GUESS (confidence: low)
    int m_i10;                    // src: GUESS (confidence: low)
    void* m_pBuffer;              // src: GUESS (confidence: low)
};

void Socket_0042dff0::Close()
{
    m_iOpen = 0;
    if (m_hSocket != INVALID_SOCKET)
    {
        linger kLinger;
        if (m_bLinger)
        {
            kLinger.l_onoff = 1;
            kLinger.l_linger = 60;
        }
        else
        {
            kLinger.l_onoff = 0;
            kLinger.l_linger = 0;
        }
        setsockopt(m_hSocket, SOL_SOCKET, SO_LINGER, (const char*)&kLinger, sizeof(kLinger));
        closesocket(m_hSocket);
    }
}
