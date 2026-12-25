// c5d-cflags: -/EHsc -/GL
// Constructor of a stream of drawing commands: two rounds of commands and states, a block of memory for their data and
// the fixed tables that go with them.

// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// The program holds the file's name once for each use.
// src: EXE [0x009c890c]
extern const char g_szFile_009c890c[];
// src: EXE [0x009c8928]
extern const char g_szFile_009c8928[];
// src: EXE [0x009c8944]
extern const char g_szFile_009c8944[];
// src: EXE [0x009c8960]
extern const char g_szFile_009c8960[];
// src: GUESS (confidence: low)
struct Command_008341d0
{
    int m_ai[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_008341d0
{
    int m_ai[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00823180
{
public:
    // src: GUESS (confidence: low) [0x008341d0]
    Renderer_00823180(int iCommands, int iStates, int iDataSize, int iOwner);
private:
    State_008341d0* m_pStates;       // +0x00, src: GUESS (confidence: low)
    int m_iStates;                   // +0x04, src: GUESS (confidence: low)
    int m_iMaxCommands;              // +0x08, src: GUESS (confidence: low)
    int m_iCommands;                 // +0x0c, src: GUESS (confidence: low)
    int m_iMaxStates;                // +0x10, src: GUESS (confidence: low)
    Command_008341d0* m_pCommands;   // +0x14, src: GUESS (confidence: low)
    bool m_bOpen;                    // +0x18, src: GUESS (confidence: low)
    int m_ai1c[2];  // src: GUESS (confidence: low)
    char* m_pcData;                  // +0x24, src: GUESS (confidence: low)
    int m_ai28[2];  // src: GUESS (confidence: low)
    int m_iData;                     // +0x30, src: GUESS (confidence: low)
    unsigned int m_uiDataSize;       // +0x34, src: GUESS (confidence: low)
    int m_ai38[2];  // src: GUESS (confidence: low)
    int m_i40;                       // +0x40, src: GUESS (confidence: low)
    int m_ai44[2];  // src: GUESS (confidence: low)
    short m_s4c;                     // +0x4c, src: GUESS (confidence: low)
    int m_iOwner;                    // +0x50, src: GUESS (confidence: low)
    int m_i54;                       // +0x54, src: GUESS (confidence: low)
    char* m_apcTables[4];            // +0x58, src: GUESS (confidence: low)
    char m_acFirst[0x800];           // +0x68, src: GUESS (confidence: low)
    char m_acSecond[0x800];          // +0x868, src: GUESS (confidence: low)
    char m_acThird[0x800];           // +0x1068, src: GUESS (confidence: low)
    char m_acFourth[0x800];          // +0x1868, src: GUESS (confidence: low)
    char* m_pcOtherData;             // +0x2068, src: GUESS (confidence: low)
    State_008341d0* m_pOtherStates;  // +0x206c, src: GUESS (confidence: low)
    Command_008341d0* m_pOtherCommands;  // +0x2070, src: GUESS (confidence: low)
    int m_i2074;  // src: GUESS (confidence: low)
    char* m_pcScratch;               // +0x2078, src: GUESS (confidence: low)
    int m_i207c;  // src: GUESS (confidence: low)
};
Renderer_00823180::Renderer_00823180(int iCommands, int iStates, int iDataSize, int iOwner)
{
    unsigned int uiDataSize = iDataSize;
    uiDataSize += 15;
    uiDataSize &= ~15;
    m_i40 = 0;
    m_iMaxCommands = iCommands;
    m_iMaxStates = iStates;
    m_uiDataSize = uiDataSize;
    m_pCommands = new (1, g_szFile_009c890c, 0x18, 9, 0xc) Command_008341d0[iCommands * 2];
    m_pStates = new (1, g_szFile_009c8928, 0x19, 9, 0xd) State_008341d0[m_iMaxStates * 2];
    if (m_uiDataSize > 0)
    {
        m_pcData = (char*)FireMallocAligned(uiDataSize * 2, 16, g_szFile_009c8944, 0x1c, 9, 0xe);
        m_pcOtherData = m_pcData + uiDataSize;
    }
    else
    {
        m_pcData = 0;
        m_pcOtherData = 0;
    }
    m_pOtherStates = m_pStates + m_iMaxStates;
    m_pOtherCommands = m_pCommands + m_iMaxCommands;
    m_i2074 = 0;
    m_i207c = 0;
    m_pcScratch = new (1, g_szFile_009c8960, 0x2a, 9, 0xc) char[0x1000];
    m_apcTables[0] = m_acFirst;
    m_apcTables[1] = m_acThird;
    m_apcTables[2] = m_acSecond;
    m_apcTables[3] = m_acFourth;
    m_iStates = 0;
    m_iCommands = 0;
    m_i54 = 0;
    m_bOpen = false;
    m_iData = 0;
    m_s4c = 0;
    m_iOwner = iOwner;
}
