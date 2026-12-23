// src: GUESS (confidence: low)
class Sound_008818f0 {
public:
    bool IsActive() const;
    int GetId() const;
    void SetVolume(float fVolume);
};
// src: GUESS (confidence: low)
struct Handle_008818f0 {
    bool IsValid() const { return this && m_pkSound && m_pkSound->IsActive() && m_pkSound->GetId() == m_iId; }
    void SetVolume(float fVolume)
    {
        if (IsValid())
        {
            m_pkSound->SetVolume(fVolume);
        }
    }
    Sound_008818f0* m_pkSound;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pair_008818f0 {
public:
    void SetVolume(float fVolume);
private:
    Handle_008818f0 m_kFirst;  // src: GUESS (confidence: low)
    Handle_008818f0 m_kSecond;  // src: GUESS (confidence: low)
};
void Pair_008818f0::SetVolume(float fVolume)
{
    m_kFirst.SetVolume(fVolume);
    m_kSecond.SetVolume(fVolume);
}
