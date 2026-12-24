// c5d-cflags: -/EHsc -/GL
// A list of commands to be run later, with memory of its own for the commands and for their data.

// The engine's tagged operator new for arrays.
// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iSubId);
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool,
                        int iSubId);
// The same text as below, at an address of its own.
// src: EXE [0x009c89dc]
extern const char g_szFile_009c89dc[];
// src: GUESS (confidence: low)
struct Command_00833e70
{
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_0082cba0
{
public:
    // src: GUESS (confidence: low) [0x00833e70]
    Item_0082cba0(int iCommands, int iDataSize, int iIndex);
private:
    unsigned int m_uiCommands;  // src: GUESS (confidence: low)
    unsigned int m_uiDataSize;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    Command_00833e70* m_pCommands;  // src: GUESS (confidence: low)
    char* m_pData;  // src: GUESS (confidence: low)
    char* m_pWrite;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    short m_s20;  // src: GUESS (confidence: low)
    char* m_pDataEnd;  // src: GUESS (confidence: low)
    Command_00833e70* m_pCommandsEnd;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
};
Item_0082cba0::Item_0082cba0(int iCommands, int iDataSize, int iIndex)
{
    unsigned int uiDataSize = (iDataSize + 15) & ~15;
    if (iCommands != 0)
    {
        m_pCommands = new (1, g_szFile_009c89dc, 0x25c, 9, 0xf) Command_00833e70[iCommands * 2];
        m_pCommandsEnd = m_pCommands + iCommands;
    }
    else
    {
        m_pCommands = 0;
        m_pCommandsEnd = 0;
    }
    if (uiDataSize != 0)
    {
        m_pData = (char*)FireMallocAligned(uiDataSize * 2, 0x10, "..\\core\\CommandStream.cpp", 0x267, 9, 0x10);
        m_pDataEnd = m_pData + uiDataSize;
    }
    else
    {
        m_pData = 0;
        m_pDataEnd = 0;
    }
    m_uiDataSize = uiDataSize;
    m_iIndex = iIndex;
    m_pWrite = m_pData;
    m_s20 = 0;
    m_i30 = 0;
    m_i2c = 0;
    m_uiCommands = iCommands;
    m_i1c = 0;
    m_i08 = 0;
    m_i38 = 0;
    m_i3c = 0;
}
