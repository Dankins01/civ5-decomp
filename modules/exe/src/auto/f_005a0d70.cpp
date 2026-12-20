// Passes a value to the part of the current entry, if it is in use, and marks the entry.
// src: GUESS (confidence: low)
struct Part_005a0d70
{
    char m_pad00[0xa4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCount;

    // src: GUESS (confidence: low) [0x004d7190]
    void Handle(int iValue);
};

// src: GUESS (confidence: low)
struct Entry_005a0d70
{
    char m_pad000[0x84c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Part_005a0d70 m_kPart;
    int m_i8f4;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bMarked;
};

// src: GUESS (confidence: low)
struct Host_005a0d70
{
    char m_pad00[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Entry_005a0d70* m_pEntries;
    char m_pad10[0x17de4 - 0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCurrent;

    // src: GUESS (confidence: low) [0x005a0d70]
    void Handle(int iValue);
};

void Host_005a0d70::Handle(int iValue)
{
    Part_005a0d70& kPart = m_pEntries[m_iCurrent].m_kPart;
    if (kPart.m_iCount != 0)
    {
        kPart.Handle(iValue);
        m_pEntries[m_iCurrent].m_bMarked = true;
    }
}
