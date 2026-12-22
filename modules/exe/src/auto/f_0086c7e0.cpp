// src: GUESS (confidence: low)
class Channel_0086c7e0 {
public:
    // src: GUESS (confidence: low) [0x00881f90]
    void Fade(int iSound, float fTime);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_0086c7e0 {
public:
    // src: GUESS (confidence: low) [0x0086c7e0]
    void Fade(int iSound, float fTime);
private:
    int m_ai0[48];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_aiC4[614];  // src: GUESS (confidence: low)
    Channel_0086c7e0 m_kFirst;  // src: GUESS (confidence: low)
    Channel_0086c7e0 m_kSecond;  // src: GUESS (confidence: low)
};

void Manager_0086c7e0::Fade(int iSound, float fTime)
{
    if (m_bReady)
    {
        m_kFirst.Fade(iSound, fTime);
        m_kSecond.Fade(iSound, fTime);
    }
}
