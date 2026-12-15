// Looks a pair of codes up in a small table and returns the value listed for it, or 0x10 when
// the pair isn't listed.

// src: GUESS (confidence: low)
struct CodePair_00888810
{
    int m_iFirst;
    int m_iSecond;
    int m_iValue;
};

// src: GUESS (confidence: low) [0x00888810]
int LookupCodePair_00888810(int iFirst, int iSecond)
{
    CodePair_00888810 akTable[] =
    {
        { 1, 1, 0x01 },
        { 2, 2, 0x02 },
        { 4, 4, 0x50 },
        { 2, 3, 0x30 },
        { 2, 7, 0x40 },
        { 6, 6, 0x60 },
        { 7, 7, 0x70 },
        { 8, 8, 0x80 },
        { 9, 9, 0x90 },
        { -1, -1, -1 },
    };

    for (int i = 0; akTable[i].m_iFirst != -1; ++i)
    {
        if (akTable[i].m_iFirst == iFirst && akTable[i].m_iSecond == iSecond)
            return akTable[i].m_iValue;
    }
    return 0x10;
}
