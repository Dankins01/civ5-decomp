// src: GUESS (confidence: low)
class Session_00435db0 {
public:
    // src: GUESS (confidence: low) [0x0043c9c0]
    int GetSocket();
};
// src: GUESS (confidence: low) [0x00436d30]
void __stdcall Send_00435db0(int iSocket, int iPort, void* pBuffer, int iSize);

// src: GUESS (confidence: low)
class Sender_00435db0 {
public:
    // src: GUESS (confidence: low) [0x00435db0]
    void Send(Session_00435db0* pkSession);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    int m_iPort;  // src: GUESS (confidence: low)
    int m_ai0c[11];  // src: GUESS (confidence: low)
    unsigned char m_aucBuffer[0x400];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

void Sender_00435db0::Send(Session_00435db0* pkSession)
{
    if (pkSession)
    {
        int iSocket = pkSession->GetSocket();
        if (iSocket)
            Send_00435db0(iSocket, m_iPort, m_aucBuffer, m_iSize);
    }
}
