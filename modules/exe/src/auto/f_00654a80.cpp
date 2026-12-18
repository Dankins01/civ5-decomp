// Clears the command lists at +0x3c and +0x28 (the argument is unused).

// src: GUESS (confidence: low) [0x0062c580]
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};

// src: GUESS (confidence: low) [0x00654a80]
class CmdListPair_00654a80
{
public:
    // src: GUESS (confidence: low) [0x00654a80]
    void ClearLists(int unused);

    // src: GUESS (confidence: low)
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_second;
    // src: GUESS (confidence: low)
    char m_pad29[0x13];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_first;
};

void CmdListPair_00654a80::ClearLists(int)
{
    m_first.Clear();
    m_second.Clear();
}
