// Stops the first of a pair of sounds, and lets the second one run out in the given time; at no time, both are stopped at once.
class Sound_00881960
{
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool IsActive() const;
    // src: GUESS (confidence: low) [0x00795a40]
    int GetId() const;
    // src: GUESS (confidence: low) [0x0087ef10]
    void Stop();
};
class Timer_0087e3f0
{
public:
    // src: GUESS (confidence: low) [0x0087e3f0]
    void Restart(float fSeconds);
};
// src: GUESS (confidence: low)
struct Handle_00881ac0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return this && m_pkSound && m_pkSound->IsActive() && m_pkSound->GetId() == m_iId; }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_pkSound = 0;
        m_iId = -1;
    }
    // src: GUESS (confidence: low)
    __forceinline void Stop()
    {
        if (m_pkSound)
            m_pkSound->Stop();
        Clear();
    }

    Sound_00881960* m_pkSound;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
class Pair_00881ac0
{
public:
    // src: GUESS (confidence: low) [0x00881ac0]
    bool Fade(float fSeconds);

    Handle_00881ac0 m_kFirst;  // src: GUESS (confidence: low)
    Handle_00881ac0 m_kSecond;  // src: GUESS (confidence: low)
};

bool Pair_00881ac0::Fade(float fSeconds)
{
    if (!m_kSecond.IsValid())
        m_kSecond.Clear();
    else if (fSeconds <= 0.0f)
        m_kSecond.Stop();

    if (!m_kFirst.IsValid())
        m_kFirst.Clear();
    else if (fSeconds <= 0.0f)
        m_kFirst.Stop();
    else
        ((Timer_0087e3f0*)m_kFirst.m_pkSound)->Restart(fSeconds);
    return true;
}
