// src: GUESS (confidence: low)
class Sound_0086c680 {
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool IsPlaying() const;
    // src: GUESS (confidence: low) [0x0087ef60]
    void Update(float fTime);
private:
    int m_ai0[34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_0086c680 {
public:
    // src: GUESS (confidence: low) [0x0086c680]
    void Update(float fTime);
private:
    int m_ai0[673];  // src: GUESS (confidence: low)
    Sound_0086c680 m_akSounds[100];  // src: GUESS (confidence: low)
};

void Engine_0086c680::Update(float fTime)
{
    for (int i = 0; i < 100; ++i)
    {
        if (m_akSounds[i].IsPlaying())
            m_akSounds[i].Update(fTime);
    }
}
