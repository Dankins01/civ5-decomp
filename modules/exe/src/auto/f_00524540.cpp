// Advances two values by their rates over the time step (the first at four times its rate).

// src: GUESS (confidence: low) [0x00524540]
struct Mover_00524540
{
    // src: GUESS (confidence: low) [0x00524540]
    void Advance(float fDelta);

    // src: GUESS (confidence: low)
    char m_pad00[0xd8];
    // src: GUESS (confidence: low)
    float m_fRateA;
    // src: GUESS (confidence: low)
    float m_fValueA;
    // src: GUESS (confidence: low)
    float m_fRateB;
    // src: GUESS (confidence: low)
    float m_fValueB;
};

void Mover_00524540::Advance(float fDelta)
{
    m_fValueA += m_fRateA * fDelta * 4.0f;
    m_fValueB += m_fRateB * fDelta;
}
