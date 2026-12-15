// Runs the OpenSSL client handshake on a connected socket, waiting with select() whenever
// OpenSSL asks to read or write. Failures are thrown as int error codes.
#include <winsock2.h>

struct ssl_st;
struct ssl_ctx_st;

// OpenSSL (statically linked); declared here with only what this file uses.
// src: LIB
extern "C" ssl_st* __cdecl SSL_new(ssl_ctx_st* pContext);
// src: LIB
extern "C" int __cdecl SSL_set_fd(ssl_st* pSSL, int fd);
// src: LIB
extern "C" long __cdecl SSL_ctrl(ssl_st* pSSL, int iCmd, long lArg, void* pArg);
// src: LIB
extern "C" int __cdecl SSL_connect(ssl_st* pSSL);
// src: LIB
extern "C" int __cdecl SSL_get_error(const ssl_st* pSSL, int iRet);

// src: LIB
#define SSL_CTRL_MODE 33
// src: LIB
#define SSL_MODE_AUTO_RETRY 0x00000004L
// src: LIB
#define SSL_ERROR_NONE 0
// src: LIB
#define SSL_ERROR_WANT_READ 2
// src: LIB
#define SSL_ERROR_WANT_WRITE 3

// src: GUESS (confidence: low)
class SecureSocket_007dc8b0
{
public:
    // src: GUESS (confidence: low) [0x007dc8b0]
    void Handshake();

    char m_pad000[0x14c];
    // src: GUESS (confidence: low)
    SOCKET m_socket;                // +0x14c
    char m_pad150[0x5c];
    // src: GUESS (confidence: low)
    ssl_ctx_st* m_pContext;         // +0x1ac
    // src: GUESS (confidence: low)
    ssl_st* m_pSSL;                 // +0x1b0
};

void SecureSocket_007dc8b0::Handshake()
{
    if (m_pContext == NULL)
        throw 414;
    m_pSSL = SSL_new(m_pContext);
    if (m_pSSL == NULL)
        throw 414;
    SSL_set_fd(m_pSSL, m_socket);
    SSL_ctrl(m_pSSL, SSL_CTRL_MODE, SSL_MODE_AUTO_RETRY, NULL);

    int bWantWrite = 0;
    int bWantRead = 0;
    timeval kTimeout;
    kTimeout.tv_sec = 180;
    kTimeout.tv_usec = 0;
    fd_set kWrite;
    fd_set kRead;
    for (;;)
    {
        FD_ZERO(&kWrite);
        FD_ZERO(&kRead);
        if (bWantWrite)
            FD_SET(m_socket, &kWrite);
        if (bWantRead)
            FD_SET(m_socket, &kRead);
        if (bWantWrite || bWantRead)
        {
            bWantWrite = 0;
            bWantRead = 0;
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
        }

        switch (SSL_get_error(m_pSSL, SSL_connect(m_pSSL)))
        {
        case SSL_ERROR_NONE:
            return;
        case SSL_ERROR_WANT_READ:
            bWantRead = 1;
            break;
        case SSL_ERROR_WANT_WRITE:
            bWantWrite = 1;
            break;
        default:
            FD_ZERO(&kWrite);
            FD_ZERO(&kRead);
            throw 414;
        }
    }
}
