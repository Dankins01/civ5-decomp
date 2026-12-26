// Moves the volume of a tune towards the one it should have.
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
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087ef10]
    void EnableHostsAndReset();
    // src: GUESS (confidence: low) [0x0087e6d0]
    void UpdateSounds(float fTime);
    // src: GUESS (confidence: low) [0x0087e870]
    void UpdateTimes(float fTime);
    // src: GUESS (confidence: low) [0x0087ef60]
    void Update(float fTime);

    // src: GUESS (confidence: low)
    char m_ac00[0x2c];
    // src: GUESS (confidence: low)
    float m_fVolume;
    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    float m_fLength;
    // src: GUESS (confidence: low)
    float m_fStart;
    // src: GUESS (confidence: low)
    float m_fTarget;
    // src: GUESS (confidence: low)
    float m_fOld;
};

// src: GUESS (confidence: low) [0x0087ef60]
void PathState_0087ed30::Update(float fTime)
{
    float fNow = g_pkEngine_00665d50->GetFieldc8();
    if (m_fLength != -1.0f)
    {
        if (fNow > m_fStart + m_fLength)
        {
            if (m_fTarget == 0.0f)
                EnableHostsAndReset();
            else
                m_fVolume = m_fTarget;
        }
        else
            m_fVolume = (fNow - m_fStart) / m_fLength * (m_fTarget - m_fOld) + m_fOld;
    }
    UpdateSounds(fTime);
    UpdateTimes(fTime);
}
