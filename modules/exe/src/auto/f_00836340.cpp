// Binary search for the end of the leading elements whose flag is set in a 32-byte mask.

// src: GUESS (confidence: low)
struct Element_00836340
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucMask;             // +0x04
    char m_pad05[0x32 - 5];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usIndex;           // +0x32
    char m_pad34[0x40 - 0x34];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct FlagSet_00836340
{
    // src: GUESS (confidence: low)
    unsigned char m_aucFlags[32];

    // src: GUESS (confidence: low)
    bool Contains(const Element_00836340& kElement) const
    {
        if (kElement.m_usIndex < 32)
            return (kElement.m_ucMask & m_aucFlags[kElement.m_usIndex]) != 0;
        return false;
    }

    // src: GUESS (confidence: low) [0x00836340]
    int FindEnd(const Element_00836340* pElements, int iCount) const;
};

int FlagSet_00836340::FindEnd(const Element_00836340* pElements, int iCount) const
{
    const Element_00836340* pFirst = pElements;
    const Element_00836340* pMid = 0;
    while (iCount > 0)
    {
        int iHalf = iCount / 2;
        pMid = pFirst + iHalf;
        if (Contains(*pMid))
        {
            pFirst = ++pMid;
            iCount -= iHalf + 1;
        }
        else
            iCount = iHalf;
    }
    return pMid - pElements;
}
