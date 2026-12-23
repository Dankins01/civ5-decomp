// src: GUESS (confidence: low)
class Sound_00881960 {
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool IsActive() const;
    // src: GUESS (confidence: low) [0x00795a40]
    int GetId() const;
    // src: GUESS (confidence: low) [0x0087ef10]
    void Stop();
};
// src: GUESS (confidence: low)
struct Handle_00881960 {
    bool IsValid() const { return this && m_pkSound && m_pkSound->IsActive() && m_pkSound->GetId() == m_iId; }
    void Stop()
    {
        if (IsValid())
        {
            if (m_pkSound)
                m_pkSound->Stop();
            m_pkSound = 0;
            m_iId = -1;
        }
    }
    Sound_00881960* m_pkSound;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pair_00881960 {
public:
    bool StopAll();
private:
    Handle_00881960 m_kFirst;  // src: GUESS (confidence: low)
    Handle_00881960 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00881960]
bool Pair_00881960::StopAll()
{
    m_kFirst.Stop();
    m_kSecond.Stop();
    return true;
}
