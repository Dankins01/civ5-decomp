// Resets a channel state to its defaults; always succeeds.
// src: GUESS (confidence: low)
struct Slot_008818b0
{
    int m_iValue;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)

    void Clear()
    {
        m_iValue = 0;
        m_iIndex = -1;
    }
};

// src: GUESS (confidence: low)
struct State_008818b0
{
    Slot_008818b0 m_kFirst;  // src: GUESS (confidence: low)
    Slot_008818b0 m_kSecond;  // src: GUESS (confidence: low)
    float m_fUnk10;      // src: GUESS (confidence: low)
    float m_fUnk14;      // src: GUESS (confidence: low)
    float m_fUnk18;      // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x008818b0]
    bool Reset();
};

bool State_008818b0::Reset()
{
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_fUnk10 = 1.0f;
    m_fUnk14 = 0.0f;
    m_fUnk18 = 1.0f;
    return true;
}
