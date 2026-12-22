// src: GUESS (confidence: low)
class Sound_00881ef0 {
public:
    // src: GUESS (confidence: low) [0x00874d30]
    void Stop();
    int m_i0;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_ai8[3];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_00881ef0 {
    int m_iId;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sounds_00881ef0 {
public:
    // src: GUESS (confidence: low) [0x00881ef0]
    bool Stop(const Request_00881ef0& kRequest);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Sound_00881ef0** m_ppkFirst;  // src: GUESS (confidence: low)
    Sound_00881ef0** m_ppkLast;  // src: GUESS (confidence: low)
};

bool Sounds_00881ef0::Stop(const Request_00881ef0& kRequest)
{
    for (Sound_00881ef0** ppkSound = m_ppkFirst; ppkSound != m_ppkLast; ++ppkSound)
    {
        Sound_00881ef0* pkSound = *ppkSound;
        if (pkSound->m_iId == kRequest.m_iId)
        {
            if (((kRequest.m_ucFlags & 2) && pkSound->m_iState != 2 && pkSound->m_iState != 3) ||
                ((kRequest.m_ucFlags & 1) && (pkSound->m_iState == 2 || pkSound->m_iState == 3)))
            {
                pkSound->Stop();
                return true;
            }
        }
    }
    return false;
}
