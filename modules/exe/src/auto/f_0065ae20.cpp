// Clears the renderer's command lists for a new frame (the pair's lists keyed by the frame time).

// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};

// src: GUESS (confidence: low)
class CmdListPair_0065ae20
{
public:
    // src: GUESS (confidence: low) [0x00654a80]
    void ClearLists(float fTime);
};

// src: GUESS (confidence: low)
class Renderer_0065ae20
{
public:
    // src: GUESS (confidence: low) [0x0065ae20]
    void ClearCommands(float fTime);

    char m_pad00000[0x207d4];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kListA;      // +0x207d4
    char m_pad207d5[0x207e8 - 0x207d5];
    // src: GUESS (confidence: low)
    CmdListPair_0065ae20 m_kPair;   // +0x207e8
    char m_pad207e9[0x60bb4 - 0x207e9];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kListB;      // +0x60bb4
    char m_pad60bb5[0x60bcc - 0x60bb5];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kListD;      // +0x60bcc
    char m_pad60bcd[0x60be0 - 0x60bcd];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kListC;      // +0x60be0
};

void Renderer_0065ae20::ClearCommands(float fTime)
{
    m_kListB.Clear();
    m_kPair.ClearLists(fTime);
    m_kListA.Clear();
    m_kListC.Clear();
    m_kListD.Clear();
}