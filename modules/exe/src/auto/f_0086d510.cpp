// Tests a bit of a 128-bit set, as the bool conversion of std::bitset::reference does.
// src: GUESS (confidence: low)
struct BitSet_0086d510
{
    // src: GUESS (confidence: low)
    unsigned int m_auiWords[4];

    // src: GUESS (confidence: low) [0x0086c820]
    void ThrowOutOfRange() const;
    // src: GUESS (confidence: low)
    bool Test(unsigned int uiBit) const
    {
        if (uiBit >= 128)
            ThrowOutOfRange();
        return (m_auiWords[uiBit / 32] & (1 << (uiBit % 32))) != 0;
    }
};

// src: GUESS (confidence: low)
struct BitReference_0086d510
{
    // src: GUESS (confidence: low)
    BitSet_0086d510* m_pSet;
    // src: GUESS (confidence: low)
    unsigned int m_uiBit;

    // src: GUESS (confidence: low) [0x0086d510]
    operator bool() const;
};

BitReference_0086d510::operator bool() const
{
    return m_pSet->Test(m_uiBit);
}
