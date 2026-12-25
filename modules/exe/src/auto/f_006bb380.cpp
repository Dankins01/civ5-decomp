// c5d-cflags: -/EHsc -/GL -/arch:SSE2
#include <new>
// Adds a drawing command to a list: what to draw, two numbers and a place. The list is no longer in order after it.
// src: GUESS (confidence: low)
struct Place_006bb380
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Command_006bb380
{
    int m_iFirst;             // src: GUESS (confidence: low)
    int m_iSecond;            // src: GUESS (confidence: low)
    Place_006bb380 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bDone;             // src: GUESS (confidence: low)
    int m_iKind;              // src: GUESS (confidence: low)
    int m_iItem;              // src: GUESS (confidence: low)
    int m_iCount;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_006bb380
{
public:
    // src: GUESS (confidence: low) [0x006bac80]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Command_006bb380& kCommand)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (m_pData + m_uiSize) Command_006bb380(kCommand);
        ++m_uiSize;
    }
    Command_006bb380* m_pData;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;   // src: GUESS (confidence: low)
    char m_ac0c[0x24];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CommandList_006bb380
{
    Commands_006bb380 m_kCommands;  // src: GUESS (confidence: low)
    bool m_bSorted;                 // +0x30  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_006bb380
{
public:
    // src: GUESS (confidence: low) [0x006bb380]
    void Add(CommandList_006bb380* pList, int iItem, int iCount, const Place_006bb380* pkPlace);
    char m_ac00[0xc8];       // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // +0xc8  src: GUESS (confidence: low)
};

void Drawer_006bb380::Add(CommandList_006bb380* pList, int iItem, int iCount, const Place_006bb380* pkPlace)
{
    Command_006bb380 kCommand;
    kCommand.m_iSecond = 0;
    kCommand.m_iFirst = 0;
    kCommand.m_kPlace = *pkPlace;
    kCommand.m_bDone = false;
    kCommand.m_iKind = m_ucKind;
    kCommand.m_iCount = iCount;
    kCommand.m_iItem = iItem;
    pList->m_bSorted = false;
    pList->m_kCommands.push_back(kCommand);
}
