// src: GUESS (confidence: low)
class Device_0084d210 {
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Open(int iMode, const int* piPath, int iA, int iB);
    int m_ai00[13];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_0084d210* g_pkDevice_0084d210;
// src: GUESS (confidence: low)
class Stream_0084d210 {
public:
    bool Open();
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_aiPath[24];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_iStream;  // src: GUESS (confidence: low)
    bool m_bTried;  // src: GUESS (confidence: low)
};
bool Stream_0084d210::Open()
{
    if (m_iStream == -1 && !m_bTried)
    {
        Device_0084d210* pkDevice = g_pkDevice_0084d210;
        if (pkDevice && pkDevice->m_bReady)
        {
            int iStream = pkDevice->Open(3, m_aiPath, 0, 0);
            if (iStream != -1)
            {
                m_iMode = 3;
                m_iStream = iStream;
            }
            else
            {
                iStream = pkDevice->Open(4, m_aiPath, 0, 0);
                if (iStream != -1)
                {
                    m_iMode = 4;
                    m_iStream = iStream;
                }
            }
        }
        m_bTried = true;
    }
    return m_iStream != -1;
}
