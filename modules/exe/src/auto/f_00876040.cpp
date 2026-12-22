// c5d-cflags: -/fp:fast +/fp:precise
// Shuffles a play order (up to 16 entries) in place: from the last entry down, swaps each with
// one picked at random from those not yet placed (a Fisher-Yates shuffle).

// The shared random number source (f_008757f0.cpp).
// src: GUESS (confidence: low)
struct Random_008757f0
{
    // The next number of the sequence, scaled to [0, 1).
    double NextUnit()  // src: GUESS (confidence: low)
    {
        m_uSeed = m_uSeed * 214013 + 2531011;
        ++m_iDraws;
        if (m_uRange > 0)
            m_uSeed %= m_uRange;
        return (double)m_uSeed * m_dScale;
    }

    unsigned int m_uSeed;  // src: GUESS (confidence: low)
    int m_iDraws;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uRange;  // src: GUESS (confidence: low)
    double m_dScale;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00885550]
Random_008757f0* GetRandom_008757f0();

// src: GUESS (confidence: low)
class PlayOrder_00876040
{
public:
    void Shuffle();  // src: GUESS (confidence: low) [0x00876040]

    int m_aiOrder[16];  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

void PlayOrder_00876040::Shuffle()
{
    int i = m_iCount;
    while (i > 1)
    {
        unsigned int j = (unsigned int)((float)(unsigned int)i * GetRandom_008757f0()->NextUnit());
        int iTemp = m_aiOrder[i - 1];
        --i;
        m_aiOrder[i] = m_aiOrder[j];
        m_aiOrder[j] = iTemp;
    }
}
