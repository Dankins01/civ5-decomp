// Takes a new handle from the global reference table and fills that handle's 48-byte shader
// program record: three counts, a type value, the three lists of 16-bit ids (each given as an
// int array) and one more id. Gives the handle back. Called on the game object, which it does
// not use (as AcquireRecord, f_0082ca50.cpp).

// src: GUESS (confidence: low)
class RefTable_00706290
{
public:
    // src: GUESS (confidence: low) [0x0082beb0]
    unsigned int Acquire();
};

// src: GUESS (confidence: low) [0x04aca800]
extern RefTable_00706290 g_refTable_04aca800;

// src: GUESS (confidence: low)
struct ProgramRecord_0082caf0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiCountA;   // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCountB;   // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCountC;   // +0x08
    // src: GUESS (confidence: low)
    int m_iType;               // +0x0c
    // src: GUESS (confidence: low)
    short m_asIdsA[6];         // +0x10
    // src: GUESS (confidence: low)
    short m_asIdsB[4];         // +0x1c
    // src: GUESS (confidence: low)
    short m_asIdsC[4];         // +0x24
    // src: GUESS (confidence: low)
    short m_sId;               // +0x2c
    short m_s2e;
};

// src: GUESS (confidence: low) [0x04adb058]
extern ProgramRecord_0082caf0 g_programRecords_04adb058[];

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082caf0]
    unsigned int AddProgram(const int* piIdsA, const int* piIdsB, const int* piIdsC, short sId,
                            unsigned int uiCountA, unsigned int uiCountB, unsigned int uiCountC,
                            int iType);
};

unsigned int HandleUser_0082a0e0::AddProgram(const int* piIdsA, const int* piIdsB,
                                             const int* piIdsC, short sId, unsigned int uiCountA,
                                             unsigned int uiCountB, unsigned int uiCountC,
                                             int iType)
{
    const unsigned int uiHandle = g_refTable_04aca800.Acquire();
    ProgramRecord_0082caf0& kRecord = g_programRecords_04adb058[uiHandle];
    kRecord.m_iType = iType;
    kRecord.m_uiCountA = uiCountA;
    kRecord.m_uiCountB = uiCountB;
    kRecord.m_uiCountC = uiCountC;
    for (unsigned int i = 0; i < uiCountA; ++i)
        kRecord.m_asIdsA[i] = (short)piIdsA[i];
    for (unsigned int i = 0; i < uiCountB; ++i)
        kRecord.m_asIdsB[i] = (short)piIdsB[i];
    for (unsigned int i = 0; i < uiCountC; ++i)
        kRecord.m_asIdsC[i] = (short)piIdsC[i];
    kRecord.m_sId = sId;
    return uiHandle;
}
