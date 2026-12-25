// Closes what is there and opens a new stream socket, unless it is open already. 0 means it worked.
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

// The stream (TCP) socket.
// src: GUESS (confidence: low)
class StreamSocket_0042e500 : public Socket_0042dff0
{
public:
    // src: GUESS (confidence: low) [0x0042e500]
    StreamSocket_0042e500();
    // src: GUESS (confidence: low) [0x0042e520]
    virtual int v2();
    // src: GUESS (confidence: low) [0x0042e7a0]
    virtual int Open();
    // src: GUESS (confidence: low) [0x0042e7e0]
    virtual int v4();

protected:
    int m_i18;                    // src: GUESS (confidence: low)
};

int StreamSocket_0042e500::Open()
{
    if (m_iOpen != 1)
    {
        Close();
        m_hSocket = socket(AF_INET, SOCK_STREAM, 0);
        if (m_hSocket != INVALID_SOCKET)
            m_iOpen = 1;
        else
            return 3;
    }
    return 0;
}
