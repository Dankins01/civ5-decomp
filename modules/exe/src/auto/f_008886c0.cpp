// c5d-cflags: +/GS-
// Gets the volume of a sound that fades in or out; the fade may wait before it starts.
// src: GUESS (confidence: low)
class Item_008757c0
{
public:
    // src: GUESS (confidence: low)
    virtual void fn00();
    // src: GUESS (confidence: low)
    virtual void fn04();
    // src: GUESS (confidence: low)
    virtual void fn08();
    // src: GUESS (confidence: low)
    virtual void Resume();
    // src: GUESS (confidence: low) [0x00874e70]
    bool Pause_00874e70();
    // src: GUESS (confidence: low) [0x008757c0]
    void Run();

    // src: GUESS (confidence: low)
    char m_ac04[0x14];
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};
// src: GUESS (confidence: low)
class Fade_008886c0
{
public:
    // src: GUESS (confidence: low) [0x008886c0]
    float GetVolume(float fTime);

    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    float m_fLength;
    // src: GUESS (confidence: low)
    float m_fStart;
    // src: GUESS (confidence: low)
    float m_fVolume;
    // src: GUESS (confidence: low)
    float m_fFrom;
    // src: GUESS (confidence: low)
    float m_fTo;
    // src: GUESS (confidence: low)
    float m_fDelay;
    // src: GUESS (confidence: low)
    Item_008757c0* m_pkSound;
};

// src: GUESS (confidence: low) [0x008886c0]
float Fade_008886c0::GetVolume(float fTime)
{
    if (m_iState == 0 || m_iState == 1 || m_iState == 2)
        return -1.0f;
    fTime = fTime - m_fStart - m_fDelay;
    if (fTime < 0.0f)
    {
        if (m_pkSound && m_iState == 3 && !(m_pkSound->m_ucFlags & 4))
        {
            m_pkSound->Pause_00874e70();
            m_pkSound->Run();
        }
        return m_fFrom;
    }
    if (m_pkSound && m_iState == 3 && !(m_pkSound->m_ucFlags & 4))
        m_pkSound->Resume();
    if (fTime >= m_fLength)
    {
        m_iState = (m_iState == 4) + 1;
        return m_fTo;
    }
    m_fVolume = (m_fTo - m_fFrom) * (fTime / m_fLength) + m_fFrom;
    return m_fVolume;
}
