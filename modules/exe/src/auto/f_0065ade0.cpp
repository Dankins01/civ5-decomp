// Resets the renderer for a new scene: its grid, host, command lists, two of its command queues,
// then the rest of its state.

// src: GUESS (confidence: low)
class UnkGrid_0065c5e0
{
public:
    // src: GUESS (confidence: low) [0x0065c5e0]
    void ResetGrid_0065c5e0();
};

// src: GUESS (confidence: low)
class Host_0040cb20
{
public:
    // src: GUESS (confidence: low) [0x00656890]
    void Reset();
};

// src: GUESS (confidence: low)
class Commands_00654a60
{
public:
    // src: GUESS (confidence: low) [0x00654a60]
    void Reset();
};

// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};

// src: GUESS (confidence: low)
class Renderer_0065ade0
{
public:
    // src: GUESS (confidence: low) [0x0065ade0]
    void ResetScene();
    // src: GUESS (confidence: low) [0x0065ad40]
    void ResetState();

    char m_pad00000[0x24];
    // src: GUESS (confidence: low)
    Host_0040cb20 m_kHost;          // +0x24
    char m_pad00025[0x207e8 - 0x25];
    // src: GUESS (confidence: low)
    Commands_00654a60 m_kCommands;  // +0x207e8
    char m_pad207e9[0x208d8 - 0x207e9];
    // src: GUESS (confidence: low)
    UnkGrid_0065c5e0 m_kGrid;       // +0x208d8
    char m_pad208d9[0x60bcc - 0x208d9];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kListD;      // +0x60bcc
    char m_pad60bcd[0x60be0 - 0x60bcd];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kListC;      // +0x60be0
};

void Renderer_0065ade0::ResetScene()
{
    m_kGrid.ResetGrid_0065c5e0();
    m_kHost.Reset();
    m_kCommands.Reset();
    m_kListC.Clear();
    m_kListD.Clear();
    ResetState();
}