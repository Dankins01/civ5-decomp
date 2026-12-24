// c5d-cflags: -/GL +/GS-
// Writes the socket's pending text, through OpenSSL if the line is a safe one, waiting with select() until the socket can
// take more. Failures are thrown as int error codes (see f_007dc6a0.cpp).
#include <winsock2.h>
#include <string.h>

struct ssl_st;

// src: GUESS (confidence: low)
struct Timeout_007ddab0
{
    int m_i00;
    int m_iSeconds;                 // +0x04
};
// src: GUESS (confidence: low)
class Socket_007ddab0
{
public:
    // src: GUESS (confidence: low) [0x00007ddab0]
    void Send(const Timeout_007ddab0* pkTimeout);
    // src: GUESS (confidence: low) [0x007dc6a0]
    void SendSafely(ssl_st* pkSafe, const Timeout_007ddab0* pkTimeout);

    char m_ac000[0x144];
    char* m_pcText;                 // +0x144
    char* m_pcAnswer;
    SOCKET m_hSocket;               // +0x14c
    char m_ac150[0x60];
    ssl_st* m_pkSafe;               // +0x1b0
};

void Socket_007ddab0::Send(const Timeout_007ddab0* pkTimeout)
{
    if (m_pkSafe != NULL)
    {
        SendSafely(m_pkSafe, pkTimeout);
        return;
    }
    int iSent = 0;
    int iResult;
    int iLeft = strlen(m_pcText);
    fd_set kWrite;
    timeval kTimeout;
    FD_ZERO(&kWrite);
    kTimeout.tv_sec = pkTimeout->m_iSeconds;
    kTimeout.tv_usec = 0;
    if (m_pcText == NULL)
        throw 411;
    while (iLeft > 0)
    {
        FD_ZERO(&kWrite);
        FD_SET(m_hSocket, &kWrite);
        iResult = select(m_hSocket + 1, NULL, &kWrite, NULL, &kTimeout);
        if (iResult == SOCKET_ERROR)
        {
            FD_CLR(m_hSocket, &kWrite);
            throw 109;
        }
        if (!iResult)
        {
            FD_CLR(m_hSocket, &kWrite);
            throw 402;
        }
        if (iResult && FD_ISSET(m_hSocket, &kWrite))
        {
            iResult = send(m_hSocket, &m_pcText[iSent], iLeft, 0);
            if (iResult == SOCKET_ERROR || iResult == 0)
            {
                FD_CLR(m_hSocket, &kWrite);
                throw 102;
            }
            iLeft -= iResult;
            iSent += iResult;
        }
    }
    OutputDebugStringA(m_pcText);
    FD_CLR(m_hSocket, &kWrite);
}
