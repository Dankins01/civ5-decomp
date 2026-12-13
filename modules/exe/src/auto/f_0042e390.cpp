#include <winsock2.h>

// src: GUESS (confidence: low) [0x0042e390]
int GetSocketError_0042e390()
{
    switch (WSAGetLastError())
    {
    case WSAENETDOWN:
        return 9;
    case WSAEINPROGRESS:
        return 12;
    case WSAEADDRNOTAVAIL:
        return 13;
    case WSAECONNREFUSED:
        return 14;
    case WSAENETUNREACH:
        return 15;
    default:
        return 16;
    }
}
