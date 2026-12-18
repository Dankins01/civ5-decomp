// c5d-cflags: -/EHsc -/GL
// Inequality of a 16-byte key made of four ints: written as "not equal", where equality
// compares the ints from the last to the first. The key's meaning is unknown.

// src: GUESS (confidence: low)
struct Key_0086d4a0
{
    // src: GUESS (confidence: low)
    bool operator==(const Key_0086d4a0& kOther) const
    {
        for (int i = 3; i >= 0; --i)
        {
            if (m_ai[i] != kOther.m_ai[i])
                return false;
        }
        return true;
    }

    bool operator!=(const Key_0086d4a0& kOther) const;

    // src: GUESS (confidence: low)
    int m_ai[4];
};

// src: GUESS (confidence: low) [0x0086d4a0]
bool Key_0086d4a0::operator!=(const Key_0086d4a0& kOther) const
{
    return !(*this == kOther);
}
