// c5d-cflags: -/EHsc
// Adds a "set constants" command to a render command buffer: a header, a vector and 160 bytes of data.
#include <vector>

// src: GUESS (confidence: low)
struct Vector4_00659590
{
    int m_iX, m_iY, m_iZ, m_iW;
    // src: GUESS (confidence: low)
    Vector4_00659590& operator=(const Vector4_00659590& kOther)
    {
        m_iX = kOther.m_iX;
        m_iY = kOther.m_iY;
        m_iZ = kOther.m_iZ;
        m_iW = kOther.m_iW;
        return *this;
    }
};

// src: GUESS (confidence: low)
struct Block_00659590
{
    int m_aiData[40];
};

// src: GUESS (confidence: low)
struct Command_00659590
{
    int m_iSize;                 // +0x00, src: GUESS (confidence: high)
    int m_iKind;                 // +0x04, src: GUESS (confidence: low)
    int m_08, m_0c;
    Vector4_00659590 m_kVector;  // +0x10
    Block_00659590 m_kBlock;     // +0x20
};

// src: GUESS (confidence: low)
class CommandBuffer_00659590
{
public:
    // src: GUESS (confidence: low) [0x00659590]
    void Add(const Block_00659590& kBlock, const Vector4_00659590& kVector, int iKind);

    std::vector<unsigned char> m_aBytes;  // src: GUESS (confidence: medium)
};

void CommandBuffer_00659590::Add(const Block_00659590& kBlock, const Vector4_00659590& kVector, int iKind)
{
    size_t uiOffset = m_aBytes.size();
    m_aBytes.insert(m_aBytes.begin() + uiOffset, sizeof(Command_00659590), 0);
    Command_00659590* pCommand = (Command_00659590*)(&m_aBytes[0] + uiOffset);
    pCommand->m_iSize = sizeof(Command_00659590);
    pCommand->m_iKind = iKind;
    pCommand->m_kVector = kVector;
    pCommand->m_kBlock = kBlock;
}
