// c5d-cflags: +/EHsc
// Starts OpenSSL for a secure socket and makes its client context (SSLv23: whichever protocol both ends support); a failure is thrown as
// an int error code, as the socket's other OpenSSL calls do (see f_007dc6a0.cpp).

struct ssl_ctx_st;
struct ssl_method_st;

// OpenSSL (statically linked); declared here with only what this file uses.
// src: LIB [0x0088d110]
extern "C" int __cdecl SSL_library_init(void);
// src: LIB [0x0088d100]
extern "C" void __cdecl SSL_load_error_strings(void);
// src: LIB [0x0088d0f0]
extern "C" ssl_method_st* __cdecl SSLv23_client_method(void);
// src: LIB [0x0088c250]
extern "C" ssl_ctx_st* __cdecl SSL_CTX_new(ssl_method_st* pMethod);

// src: GUESS (confidence: low)
class SecureSocket_007dc870
{
public:
    // src: GUESS (confidence: low) [0x007dc870]
    void InitContext();

    char m_pad000[0x1ac];
    // src: GUESS (confidence: low)
    ssl_ctx_st* m_pContext;  // +0x1ac
};

void SecureSocket_007dc870::InitContext()
{
    SSL_library_init();
    SSL_load_error_strings();
    m_pContext = SSL_CTX_new(SSLv23_client_method());
    if (m_pContext == 0)
        throw 0x19e;
}