// Replaces a global pair of values and remembers the old one.
// src: GUESS (confidence: low)
struct Pair_0086a080
{
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
};

// src: GUESS (confidence: low) [0x00776b30]
Pair_0086a080* GetCurrent_0086a080();

// src: GUESS (confidence: low)
struct ScopedPair_0086a080
{
    // src: GUESS (confidence: low)
    Pair_0086a080 m_kOld;

    // src: GUESS (confidence: low) [0x0086a080]
    ScopedPair_0086a080(Pair_0086a080 kNew);
};

ScopedPair_0086a080::ScopedPair_0086a080(Pair_0086a080 kNew)
    : m_kOld(*GetCurrent_0086a080())
{
    *GetCurrent_0086a080() = kNew;
}
