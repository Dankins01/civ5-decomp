// Bitwise and of two 128-bit sets, as in std::bitset.

// src: GUESS (confidence: low)
struct BitSet_0086cbe0
{
    // src: GUESS (confidence: medium)
    unsigned int m_auiWords[4];

    // src: GUESS (confidence: medium)
    BitSet_0086cbe0& operator&=(const BitSet_0086cbe0& rhs)
    {
        for (int i = 3; 0 <= i; --i)
            m_auiWords[i] &= rhs.m_auiWords[i];
        return *this;
    }
};

// src: GUESS (confidence: medium) [0x0086cbe0]
BitSet_0086cbe0 And_0086cbe0(const BitSet_0086cbe0& lhs, const BitSet_0086cbe0& rhs)
{
    BitSet_0086cbe0 kResult = lhs;
    return kResult &= rhs;
}
