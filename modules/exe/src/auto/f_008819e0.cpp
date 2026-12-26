// Moves the volume of a pair of sounds towards the one it should have.
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetFieldc8() const;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Pair_008818f0
{
public:
    // src: GUESS (confidence: low) [0x008818f0]
    void SetVolume(float fVolume);
    // src: GUESS (confidence: low) [0x008819e0]
    void Update();

    // src: GUESS (confidence: low)
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    float m_fTarget;
    // src: GUESS (confidence: low)
    float m_fEnd;
    // src: GUESS (confidence: low)
    float m_fOld;
};

// src: GUESS (confidence: low) [0x008819e0]
void Pair_008818f0::Update()
{
    float fNow = g_pkEngine_00665d50->GetFieldc8();
    float fVolume = m_fTarget;
    if (m_fOld != fVolume && m_fEnd != 0.0f)
    {
        float fLeft = m_fEnd - fNow;
        if (m_fEnd > fNow && fLeft <= 2.0f)
        {
            if (fLeft != 0.0f)
            {
                SetVolume((1.0f - fLeft * 0.5f) * (fVolume - m_fOld) + m_fOld);
                return;
            }
        }
        else if (fNow > m_fEnd)
        {
            SetVolume(fVolume);
            m_fEnd = 0.0f;
            return;
        }
    }
    SetVolume(fVolume);
}
