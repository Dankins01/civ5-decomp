// c5d-cflags: -/GS +/GS-
// The address and port at the other end of a socket and at this end.
#include <winsock2.h>

// src: GUESS (confidence: low) [0x00a17494]
class Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x004223b0]
    Base_004224e0(int iValue);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    void* m_pData;   // src: GUESS (confidence: low)
    int m_i08;       // src: GUESS (confidence: low)
    char* m_psz0c;   // src: GUESS (confidence: low)
};

// The class of f_00422c20.cpp, whose constructor is inlined here; its vtable is folded with the base's.
// src: GUESS (confidence: low) [0x00a17494]
class Address_0042e0f0 : public Base_004224e0
{
public:
    Address_0042e0f0(int iValue) : Base_004224e0(iValue) {}  // src: GUESS (confidence: low)
};

// The socket class of f_0042e210.cpp.
// src: GUESS (confidence: low)
class Socket_0042e210
{
public:
    // src: GUESS (confidence: medium) [0x0042e0f0]
    Address_0042e0f0 GetRemoteAddress(unsigned short* pusPort);
    // src: GUESS (confidence: medium) [0x0042e160]
    Address_0042e0f0 GetLocalAddress(unsigned short* pusPort);

private:
    int m_pad00;       // src: GUESS (confidence: low)
    SOCKET m_hSocket;  // +0x04, src: GUESS (confidence: high)
};

// The original's frame has 4 bytes more here than in GetLocalAddress, so its address is part of something larger.
// src: GUESS (confidence: low)
struct RemoteAddress_0042e0f0
{
    sockaddr_in m_kAddress;  // src: GUESS (confidence: medium)
    int m_iUnused;           // src: GUESS (confidence: low)
};

Address_0042e0f0 Socket_0042e210::GetRemoteAddress(unsigned short* pusPort)
{
    RemoteAddress_0042e0f0 kRemote;
    sockaddr_in& kAddress = kRemote.m_kAddress;
    int iLength = sizeof(kAddress);
    if (getpeername(m_hSocket, (sockaddr*)&kAddress, &iLength) != 0)
    {
        if (pusPort)
            *pusPort = 0;
        kAddress.sin_addr.s_addr = 0;
    }
    else if (pusPort)
        *pusPort = ntohs(kAddress.sin_port);
    return Address_0042e0f0(kAddress.sin_addr.s_addr);
}

Address_0042e0f0 Socket_0042e210::GetLocalAddress(unsigned short* pusPort)
{
    sockaddr_in kAddress;
    int iLength = sizeof(kAddress);
    if (getsockname(m_hSocket, (sockaddr*)&kAddress, &iLength) != 0)
    {
        if (pusPort)
            *pusPort = 0;
        kAddress.sin_addr.s_addr = 0;
    }
    else if (pusPort)
        *pusPort = ntohs(kAddress.sin_port);
    return Address_0042e0f0(kAddress.sin_addr.s_addr);
}
