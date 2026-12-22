// src: GUESS (confidence: low)
class Stream_00888650 {
public:
    // src: GUESS (confidence: low) [0x00888350]
    void Stop(int iMode);
};
// src: GUESS (confidence: low)
class Voice_00888650 {
public:
    // src: GUESS (confidence: low) [0x00888650]
    bool Stop();
private:
    int m_ai0[23];  // src: GUESS (confidence: low)
    Stream_00888650* m_pkStream;  // src: GUESS (confidence: low)
};

bool Voice_00888650::Stop()
{
    if (m_pkStream)
        m_pkStream->Stop(3);
    m_pkStream = 0;
    return true;
}
