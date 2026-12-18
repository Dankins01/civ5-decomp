// Clears the command list held at +0x88.

// src: GUESS (confidence: low) [0x0062c580]
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};

// src: GUESS (confidence: low) [0x0064b400]
class CmdListOwner_0064b400
{
public:
    // src: GUESS (confidence: low) [0x0064b400]
    void ClearCommands();
    // src: GUESS (confidence: low) [0x0064b410]
    void ClearCommands(int unused);

    // src: GUESS (confidence: low)
    char m_pad00[0x88];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_commands;
};

void CmdListOwner_0064b400::ClearCommands()
{
    m_commands.Clear();
}

void CmdListOwner_0064b400::ClearCommands(int)
{
    m_commands.Clear();
}
