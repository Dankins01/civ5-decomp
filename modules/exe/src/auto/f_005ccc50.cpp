// Builds an owner: two counters at zero and an empty triple table.

// src: GUESS (confidence: low)
struct TripleTable_004c05a0
{
    // src: GUESS (confidence: low) [0x004c05a0]
    TripleTable_004c05a0();
};

// Two counters that start at zero (the second is cleared first).
// src: GUESS (confidence: low)
struct CounterPair_005ccc50
{
    CounterPair_005ccc50()
    {
        m_iSecond = 0;
        m_iFirst = 0;
    }

    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};

// src: GUESS (confidence: low)
class Owner_005ccc50
{
public:
    // src: GUESS (confidence: low) [0x005ccc50]
    Owner_005ccc50();

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    CounterPair_005ccc50 m_kCounters;    // +0x4
    // src: GUESS (confidence: low)
    TripleTable_004c05a0 m_kTable;    // +0xc
};

Owner_005ccc50::Owner_005ccc50()
{
}
