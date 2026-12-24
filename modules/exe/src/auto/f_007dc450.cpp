// c5d-cflags: -/GL +/GS-
// Reads the server's answer through OpenSSL into the socket's buffer, waiting with select() until there is something to
// read. Failures are thrown as int error codes (see f_007dc6a0.cpp for the sending side).
#include <winsock2.h>
#include <string.h>

struct ssl_st;

// OpenSSL (statically linked); declared here with only what this file uses.
// src: LIB [0x0088b0a0]
extern "C" int __cdecl SSL_read(ssl_st* pSSL, void* pBuffer, int iNum);
// src: LIB [0x0088b080]
extern "C" int __cdecl SSL_pending(const ssl_st* pSSL);
// src: LIB [0x0088c570]
extern "C" int __cdecl SSL_get_error(const ssl_st* pSSL, int iRet);

// src: LIB
#define SSL_ERROR_NONE 0
// src: LIB
#define SSL_ERROR_WANT_READ 2
// src: LIB
#define SSL_ERROR_WANT_WRITE 3
// src: LIB
#define SSL_ERROR_ZERO_RETURN 6

// src: GUESS (confidence: low)
struct Timeout_007dc450
{
    int m_i00;
    int m_i04;
    int m_iSeconds;     // +0x08
};

// src: GUESS (confidence: low)
class SecureSocket_007dc450
{
public:
    // src: GUESS (confidence: low) [0x00007dc450]
    void Receive(ssl_st* pSSL, const Timeout_007dc450* pTimeout);

    char m_pad000[0x148];
    char* m_pcAnswer;               // +0x148, room for 0x2800 characters
    SOCKET m_socket;                // +0x14c
};

void SecureSocket_007dc450::Receive(ssl_st* pSSL, const Timeout_007dc450* pTimeout)
{
    int iResult = 0;
    int iReceived = 0;
    fd_set kRead;
    fd_set kWrite;
    timeval kTimeout;
    int bWantWrite = 0;
    kTimeout.tv_sec = pTimeout->m_iSeconds;
    kTimeout.tv_usec = 0;
    if (m_pcAnswer == NULL)
        throw 410;

    bool bDone = false;
    while (!bDone)
    {
        FD_ZERO(&kRead);
        FD_ZERO(&kWrite);
        FD_SET(m_socket, &kRead);
        if (bWantWrite)
            FD_SET(m_socket, &kWrite);
        iResult = select(m_socket + 1, &kRead, &kWrite, NULL, &kTimeout);
        if (iResult == -1)
        {
            FD_ZERO(&kRead);
            FD_ZERO(&kWrite);
            throw 109;
        }
        if (iResult == 0)
        {
            FD_ZERO(&kRead);
            FD_ZERO(&kWrite);
            throw 402;
        }
        if (FD_ISSET(m_socket, &kRead) || (bWantWrite && FD_ISSET(m_socket, &kWrite)))
        {
            while (true)
            {
                bWantWrite = 0;
                char acPart[1024];
                iResult = SSL_read(pSSL, acPart, sizeof(acPart));
                const int iError = SSL_get_error(pSSL, iResult);
                if (iError == SSL_ERROR_NONE)
                {
                    if (iReceived + iResult > 0x2800 - 1)
                    {
                        FD_ZERO(&kRead);
                        FD_ZERO(&kWrite);
                        throw 408;
                    }
                    memcpy(m_pcAnswer + iReceived, acPart, iResult);
                    iReceived += iResult;
                    if (SSL_pending(pSSL))
                        continue;
                    bDone = true;
                    break;
                }
                else if (iError == SSL_ERROR_ZERO_RETURN)
                {
                    bDone = true;
                    break;
                }
                else if (iError == SSL_ERROR_WANT_READ)
                {
                    break;
                }
                else if (iError == SSL_ERROR_WANT_WRITE)
                {
                    bWantWrite = 1;
                    break;
                }
                else
                {
                    FD_ZERO(&kRead);
                    FD_ZERO(&kWrite);
                    throw 414;
                }
            }
        }
    }

    FD_ZERO(&kRead);
    FD_ZERO(&kWrite);
    m_pcAnswer[iReceived] = 0;
    if (iReceived == 0)
        throw 400;
}
