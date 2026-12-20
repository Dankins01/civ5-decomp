// Puts a remembered pair of values back.
// src: GUESS (confidence: low)
struct Pair_0086a0b0
{
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
};

// src: GUESS (confidence: low) [0x00776b30]
Pair_0086a0b0* GetCurrent_0086a0b0();

// src: GUESS (confidence: low)
struct ScopedPair_0086a0b0
{
    // src: GUESS (confidence: low)
    Pair_0086a0b0 m_kOld;

    // src: GUESS (confidence: low) [0x0086a0b0]
    ~ScopedPair_0086a0b0();
};

ScopedPair_0086a0b0::~ScopedPair_0086a0b0()
{
    Pair_0086a0b0 kOld = m_kOld;
    *GetCurrent_0086a0b0() = kOld;
}
