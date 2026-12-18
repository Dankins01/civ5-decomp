// c5d-cflags: -/EHsc -/GL
// Says whether any entry of one group (of an array of 0x2d60-byte groups at +0x270) has its
// second flag bit set (read through a bool getter, which keeps the shift). Sizes come from the
// strides; the names are stand-ins.

// src: GUESS (confidence: low)
struct Entry_00636730
{
    unsigned char m_pad000[0xb8];
    // Reads the second flag bit.
    bool IsFlagB() const { return m_bFlagB; }

    // src: GUESS (confidence: low)
    unsigned int m_bFlagA : 1;
    // src: GUESS (confidence: low)
    unsigned int m_bFlagB : 1;
    unsigned char m_pad0bc[0x158 - 0xbc];
};

// src: GUESS (confidence: low)
struct Group_00636730
{
    unsigned char m_pad0000[0x30];
    // src: GUESS (confidence: low)
    int m_iNumEntries;                          // +0x30
    // src: GUESS (confidence: low)
    Entry_00636730 m_aEntries[33];              // +0x34
    unsigned char m_pad2c8c[0x2d60 - 0x2c8c];
};

// src: GUESS (confidence: low)
class Owner_00636730
{
public:
    bool AnyFlagB(int iGroup) const;

private:
    unsigned char m_pad000[0x270];
    // src: GUESS (confidence: low)
    Group_00636730 m_aGroups[1];                // +0x270
};

// src: GUESS (confidence: low) [0x00636730]
bool Owner_00636730::AnyFlagB(int iGroup) const
{
    const Group_00636730& kGroup = m_aGroups[iGroup];
    for (int i = 0; i < kGroup.m_iNumEntries; ++i)
    {
        if (kGroup.m_aEntries[i].IsFlagB())
            return true;
    }
    return false;
}
