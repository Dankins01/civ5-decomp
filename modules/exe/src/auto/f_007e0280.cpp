// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Constructor of the mail sender: starts the socket library, takes the machine's name as the local host and gets its two
// buffers. Failures are thrown as int error codes.
#include <winsock2.h>
#include <string>
#include <vector>

struct Recipient_007e0280;
// src: GUESS (confidence: low)
class Mail_007e0280
{
public:
    // src: GUESS (confidence: low) [0x007e0280]
    Mail_007e0280();
  
    virtual ~Mail_007e0280();

private:
    std::string m_strLocalHost;
    std::string m_str020;
    std::string m_str03c;
    std::string m_str058;
    std::string m_strCharSet;
    std::string m_str090;
    std::string m_str0ac;
    bool m_b0c8;
    std::string m_str0cc;
    std::string m_str0e8;
    std::string m_str104;
    std::string m_str120;
    short m_s13c;
    bool m_b13e;
    int m_i140;
    char* m_pcReceive;
    char* m_pcSend;
    SOCKET m_socket;
    bool m_b150;
    std::vector<int> m_k154;
    std::vector<int> m_k164;
    std::vector<int> m_k174;
    std::vector<int> m_k184;
    std::vector<int> m_k194;
    bool m_b1a4;
    int m_i1a8;
    int m_i1ac;
    int m_i1b0;
};
Mail_007e0280::Mail_007e0280()
{
    m_socket = INVALID_SOCKET;
    m_b150 = false;
    m_i140 = 3;
    m_s13c = 0;
    m_b13e = true;
    WSADATA kData;
    if (WSAStartup(MAKEWORD(2, 2), &kData) != 0)
        throw 100;
    if (LOBYTE(kData.wVersion) != 2 || HIBYTE(kData.wVersion) != 2)
    {
        WSACleanup();
        throw 101;
    }
    char acHost[255];
    if (gethostname(acHost, sizeof(acHost)) == SOCKET_ERROR)
        throw 107;
    m_strLocalHost = acHost;
    if ((m_pcSend = new char[0x2800]) == 0)
        throw 408;
    if ((m_pcReceive = new char[0x2800]) == 0)
        throw 408;
    m_i1a8 = 0;
    m_i1ac = 0;
    m_i1b0 = 0;
    m_b1a4 = false;
    m_b0c8 = false;
    m_strCharSet = "US-ASCII";
}
