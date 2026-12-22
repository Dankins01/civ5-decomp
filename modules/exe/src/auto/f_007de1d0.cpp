extern "C" __declspec(dllimport) int __stdcall closesocket(unsigned int uiSocket);

// src: GUESS (confidence: low)
class Connection_007de1d0 {
public:
    // src: GUESS (confidence: low) [0x007de1d0]
    void Close();
private:
    // src: GUESS (confidence: low) [0x007de030]
    void Stop();
    int m_ai0[83];  // src: GUESS (confidence: low)
    unsigned int m_uiSocket;  // src: GUESS (confidence: low)
    bool m_bRunning;  // src: GUESS (confidence: low)
};

void Connection_007de1d0::Close()
{
    if (m_bRunning)
        Stop();
    if (m_uiSocket)
        closesocket(m_uiSocket);
    m_uiSocket = 0xffffffff;
}
