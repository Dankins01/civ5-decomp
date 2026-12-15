// Records an UpdateSubresource call in a deferred command list: the source bytes are copied into
// the list's data buffer (or the copy is dropped when the buffer is full), then a 0x80-byte
// command entry takes the arguments, the copy and the call's name for debugging. Answers the
// new command's index.
#include <string.h>

// src: GUESS (confidence: low)
struct RecordedCommand_00833bc0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiHeader;        // +0x00

    void SetType(unsigned int uiType)
    {
        m_uiHeader |= uiType << 28;
    }
    // src: GUESS (confidence: low)
    const char* m_szName;           // +0x04
    char m_pad08[8];
    // src: GUESS (confidence: low)
    unsigned int m_auiArgs[9];      // +0x10
    char m_pad34[0x4c];
};

// src: GUESS (confidence: low)
class CommandRecorder_00833bc0
{
public:
    // src: GUESS (confidence: low) [0x00833bc0]
    unsigned int UpdateSubresource(unsigned int uiArg1, unsigned int uiArg2, unsigned int uiArg3,
                           unsigned int uiArg4, unsigned int uiArg5, unsigned int uiArg6,
                           const void* pSrcData, unsigned int uiArg8, unsigned int uiArg9,
                           unsigned int uiSize);

    // src: GUESS (confidence: low)
    RecordedCommand_00833bc0* m_pCommands;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCommands;              // +0x04
    char m_pad08[0x1c];
    // src: GUESS (confidence: low)
    unsigned char* m_pData;                 // +0x24
    char m_pad28[8];
    // src: GUESS (confidence: low)
    unsigned char* m_pLastData;             // +0x30
    // src: GUESS (confidence: low)
    unsigned int m_uiDataCapacity;          // +0x34
    char m_pad38[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiDataUsed;              // +0x40
    char m_pad44[8];
    // src: GUESS (confidence: low)
    unsigned short m_usLastDataSize;        // +0x4c
};

unsigned int CommandRecorder_00833bc0::UpdateSubresource(unsigned int uiArg1, unsigned int uiArg2,
    unsigned int uiArg3, unsigned int uiArg4, unsigned int uiArg5, unsigned int uiArg6,
    const void* pSrcData, unsigned int uiArg8, unsigned int uiArg9, unsigned int uiSize)
{
    m_pLastData = m_pData + m_uiDataUsed;
    if (m_uiDataUsed + uiSize > m_uiDataCapacity)
        m_pLastData = 0;
    else
        memcpy(m_pLastData, pSrcData, uiSize);
    m_uiDataUsed += uiSize;
    m_usLastDataSize = (unsigned short)uiSize;

    m_pCommands[m_uiCommands].m_uiHeader = 0;
    m_pCommands[m_uiCommands].SetType(5);
    m_pCommands[m_uiCommands].m_auiArgs[1] = uiArg2;
    m_pCommands[m_uiCommands].m_auiArgs[0] = uiArg1;
    m_pCommands[m_uiCommands].m_auiArgs[3] = uiArg3;
    m_pCommands[m_uiCommands].m_auiArgs[4] = uiArg5;
    m_pCommands[m_uiCommands].m_auiArgs[5] = uiArg4;
    m_pCommands[m_uiCommands].m_auiArgs[6] = uiArg6;
    m_pCommands[m_uiCommands].m_auiArgs[2] = (unsigned int)m_pLastData;
    m_pCommands[m_uiCommands].m_auiArgs[7] = uiArg8;
    m_pCommands[m_uiCommands].m_auiArgs[8] = uiArg9;
    m_pCommands[m_uiCommands].m_szName = "UpdateSubresource";
    return m_uiCommands++;
}
