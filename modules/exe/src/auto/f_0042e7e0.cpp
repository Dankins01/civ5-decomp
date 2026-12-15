// Sends a whole buffer on the socket, waiting (with the socket's timeout) until it can write.
#include <winsock2.h>

// src: GUESS (confidence: low)
struct Socket_0042e7e0
{
    // Returns the bytes sent, -1 when a wait fails or times out, or send's error result.
    // src: GUESS (confidence: low) [0x0042e7e0]
    int Send(const char* pBuffer, unsigned int uiLength);

    char m_pad00[4];
    // src: GUESS (confidence: low)
    SOCKET m_socket;                // +0x04
    char m_pad08[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiTimeoutMs;     // +0x18: 0 = don't wait, 0xffffffff = wait forever
};

int Socket_0042e7e0::Send(const char* pBuffer, unsigned int uiLength)
{
    unsigned int uiSent = 0;
    while (uiSent < uiLength)
    {
        unsigned int uiTimeoutMs = m_uiTimeoutMs;
        if (uiTimeoutMs != 0)
        {
            timeval kTimeout;
            timeval* pTimeout = &kTimeout;
            if (uiTimeoutMs == 0xffffffff)
                pTimeout = NULL;
            else
            {
                kTimeout.tv_usec = (uiTimeoutMs % 1000) * 1000;
                kTimeout.tv_sec = uiTimeoutMs / 1000;
            }

            fd_set kSet;
            FD_ZERO(&kSet);
            FD_SET(m_socket, &kSet);
            if (select(m_socket + 1, NULL, &kSet, NULL, pTimeout) < 1 || !FD_ISSET(m_socket, &kSet))
                return -1;
        }
        int iResult = send(m_socket, pBuffer + uiSent, uiLength - uiSent, 0);
        if (iResult <= 0)
        {
            if (iResult < 0)
                return iResult;
            break;
        }
        uiSent += iResult;
    }
    return uiSent;
}
