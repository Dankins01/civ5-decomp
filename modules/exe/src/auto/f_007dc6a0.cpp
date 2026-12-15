// Writes the socket's pending text through OpenSSL, waiting with select() until the socket can
// take more. Failures are thrown as int error codes (see f_007dc8b0.cpp for the handshake).
#include <winsock2.h>
#include <string.h>

struct ssl_st;

// OpenSSL (statically linked); declared here with only what this file uses.
// src: LIB
extern "C" int __cdecl SSL_write(ssl_st* pSSL, const void* pBuffer, int iNum);
// src: LIB
extern "C" int __cdecl SSL_get_error(const ssl_st* pSSL, int iRet);

// src: LIB
#define SSL_ERROR_NONE 0
// src: LIB
#define SSL_ERROR_WANT_READ 2
// src: LIB
#define SSL_ERROR_WANT_WRITE 3

// src: GUESS (confidence: low)
struct Timeout_007dc6a0
{
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iSeconds;     // +0x04
};

// src: GUESS (confidence: low)
class SecureSocket_007dc6a0
{
public:
    // src: GUESS (confidence: low) [0x007dc6a0]
    void Send(ssl_st* pSSL, const Timeout_007dc6a0* pTimeout);

    char m_pad000[0x144];
    // src: GUESS (confidence: low)
    char* m_pszText;                // +0x144
    char m_pad148[0x4];
    // src: GUESS (confidence: low)
    SOCKET m_socket;                // +0x14c
};

void SecureSocket_007dc6a0::Send(ssl_st* pSSL, const Timeout_007dc6a0* pTimeout)
{
    int iSent = 0;
    int iRemaining = strlen(m_pszText);
    int bWantRead = 0;
    timeval kTimeout;
    kTimeout.tv_sec = pTimeout->m_iSeconds;
    kTimeout.tv_usec = 0;
    fd_set kRead;
    fd_set kWrite;
    if (m_pszText == NULL)
        throw 411;

    while (iRemaining > 0)
    {
        FD_ZERO(&kRead);
        FD_ZERO(&kWrite);
        FD_SET(m_socket, &kWrite);
        if (bWantRead)
            FD_SET(m_socket, &kRead);
        int iResult = select(m_socket + 1, &kRead, &kWrite, NULL, &kTimeout);
        if (iResult == -1)
        {
            FD_ZERO(&kWrite);
            FD_ZERO(&kRead);
            throw 109;
        }
        if (iResult == 0)
        {
            FD_ZERO(&kWrite);
            FD_ZERO(&kRead);
            throw 402;
        }
        if (FD_ISSET(m_socket, &kWrite) || (bWantRead && FD_ISSET(m_socket, &kRead)))
        {
            bWantRead = 0;
            int iWritten = SSL_write(pSSL, m_pszText + iSent, iRemaining);
            switch (SSL_get_error(pSSL, iWritten))
            {
            case SSL_ERROR_NONE:
                iRemaining -= iWritten;
                iSent += iWritten;
                break;
            case SSL_ERROR_WANT_READ:
                bWantRead = 1;
                break;
            case SSL_ERROR_WANT_WRITE:
                break;
            default:
                FD_ZERO(&kRead);
                FD_ZERO(&kWrite);
                throw 414;
            }
        }
    }
    OutputDebugStringA(m_pszText);
}
