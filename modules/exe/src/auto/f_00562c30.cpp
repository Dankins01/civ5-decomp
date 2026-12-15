// Constructor: sets two indices to 0x0fffffff (no index) and a value to INT_MIN, then builds 15 0x14-byte
// entries, each zeroing its last three fields.

// src: GUESS (confidence: low)
struct Entry_00562c30
{
    int m_i00;          // +0x00
    int m_i04;          // +0x04
    // src: GUESS (confidence: low)
    struct Range
    {
        int m_iA, m_iB, m_iC;
        Range() : m_iA(0), m_iB(0), m_iC(0) {}
    } m_kRange;         // +0x08

};

// src: GUESS (confidence: low)
struct Owner_00562c30
{
    int m_iFirst;                       // +0x00
    int m_iSecond;                      // +0x04
    int m_iValue;                       // +0x08
    Entry_00562c30 m_aEntries[15];      // +0x0c

    Owner_00562c30();
};

// src: GUESS (confidence: low) [0x00562c30]
Owner_00562c30::Owner_00562c30()
    : m_iFirst(0x0fffffff), m_iSecond(0x0fffffff), m_iValue((int)0x80000000)
{
}
