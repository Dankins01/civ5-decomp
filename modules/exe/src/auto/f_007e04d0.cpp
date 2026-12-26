// c5d-cflags: -/EHsc -/GL
// c5d-pch: string
// Throws a mail connection away: ends it if it is open, and gives its buffers, lists and texts back.
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <string>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Task_007de030
{
public:
    // src: GUESS (confidence: low) [0x007de030]
    void Start();
};
// src: GUESS (confidence: low)
class SslConnection_007dca70
{
public:
    // src: GUESS (confidence: low) [0x007dca70]
    void ShutdownSsl();
};
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040d5b0]
    ~StringList_004b36e0();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StringPair_004cbc50
{
    std::string m_strFirst;  // src: GUESS (confidence: low)
    std::string m_strSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PairList_007e04d0
{
public:
    __forceinline ~PairList_007e04d0()
    {
        if (m_pkFirst != 0)
        {
            DestroyAll(m_pkFirst, m_pkLast);
            FStringFree(m_pkFirst);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low) [0x006cd920]
    void DestroyAll(StringPair_004cbc50* pkFirst, StringPair_004cbc50* pkLast);
    void* m_pvProxy;  // src: GUESS (confidence: low)
    StringPair_004cbc50* m_pkFirst;  // src: GUESS (confidence: low)
    StringPair_004cbc50* m_pkLast;  // src: GUESS (confidence: low)
    StringPair_004cbc50* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mail_007e0280
{
public:
    // src: GUESS (confidence: low) [0x007e04d0]
    virtual ~Mail_007e0280();
    std::string m_str00;  // src: GUESS (confidence: low)
    std::string m_str01;  // src: GUESS (confidence: low)
    std::string m_str02;  // src: GUESS (confidence: low)
    std::string m_str03;  // src: GUESS (confidence: low)
    std::string m_str04;  // src: GUESS (confidence: low)
    std::string m_str05;  // src: GUESS (confidence: low)
    std::string m_str06;  // src: GUESS (confidence: low)
    int m_i0c8;  // src: GUESS (confidence: low)
    std::string m_str07;  // src: GUESS (confidence: low)
    std::string m_str08;  // src: GUESS (confidence: low)
    std::string m_str09;  // src: GUESS (confidence: low)
    std::string m_str10;  // src: GUESS (confidence: low)
    int m_ai13c[2];  // src: GUESS (confidence: low)
    char* m_szSend;  // src: GUESS (confidence: low)
    char* m_szReceive;  // src: GUESS (confidence: low)
    SOCKET m_hSocket;  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
    PairList_007e04d0 m_kFirst;  // src: GUESS (confidence: low)
    PairList_007e04d0 m_kSecond;  // src: GUESS (confidence: low)
    PairList_007e04d0 m_kThird;  // src: GUESS (confidence: low)
    StringList_004b36e0 m_kFiles;  // src: GUESS (confidence: low)
    StringList_004b36e0 m_kLines;  // src: GUESS (confidence: low)
};

Mail_007e0280::~Mail_007e0280()
{
    if (m_bOpen)
    {
        ((Task_007de030*)this)->Start();
        if (m_hSocket != 0)
            closesocket(m_hSocket);
        m_hSocket = INVALID_SOCKET;
    }
    if (m_szSend)
    {
        FStringFree(m_szSend);
        m_szSend = 0;
    }
    if (m_szReceive)
    {
        FStringFree(m_szReceive);
        m_szReceive = 0;
    }
    ((SslConnection_007dca70*)this)->ShutdownSsl();
    WSACleanup();
}
