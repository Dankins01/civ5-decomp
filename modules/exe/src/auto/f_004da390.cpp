// Appends a command to a buffer and adds its flags to the buffer's mask.

// src: GUESS (confidence: low)
struct Command_004da390
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;            // +0x0
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x4
    // src: GUESS (confidence: low)
    unsigned short m_usKind;        // +0x8
    // src: GUESS (confidence: low)
    unsigned int m_uiParam;         // +0xc
    // src: GUESS (confidence: low)
    unsigned int m_uiData;          // +0x10
    // src: GUESS (confidence: low)
    unsigned int m_uiState;         // +0x14
    // src: GUESS (confidence: low)
    unsigned short m_usState;       // +0x18
    unsigned int m_aui1C[2];
};

// src: GUESS (confidence: low)
class CommandBuffer_004da390
{
public:
    // src: GUESS (confidence: low) [0x004da390]
    void Add(unsigned int uiId, unsigned int uiData, unsigned short usKind, unsigned int uiFlags, unsigned int uiParam);

    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x8
    int m_i0C;
    // src: GUESS (confidence: low)
    Command_004da390* m_pCommands;  // +0x10
    int m_ai14[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiState;         // +0x1c
    // src: GUESS (confidence: low)
    unsigned short m_usState;       // +0x20
    char m_pad22[0x3c - 0x22];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x3c
};

void CommandBuffer_004da390::Add(unsigned int uiId, unsigned int uiData, unsigned short usKind, unsigned int uiFlags, unsigned int uiParam)
{
    m_pCommands[m_iCount].m_uiFlags = uiFlags;
    m_pCommands[m_iCount].m_uiId = uiId;
    m_pCommands[m_iCount].m_usKind = usKind;
    m_pCommands[m_iCount].m_uiParam = uiParam;
    m_pCommands[m_iCount].m_uiState = m_uiState;
    m_pCommands[m_iCount].m_usState = m_usState;
    m_pCommands[m_iCount].m_uiData = uiData;
    ++m_iCount;
    m_uiFlags |= uiFlags;
}
