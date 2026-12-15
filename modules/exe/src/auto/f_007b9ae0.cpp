// Constructor: empties both lists, clears the counters and ranges, and sets up the lock.
#include <windows.h>

// A begin/end/capacity list with no destructor of its own.
// src: GUESS (confidence: low)
struct List_007b9ae0
{
    List_007b9ae0() : m_pBegin(0), m_pEnd(0), m_pCapacity(0) {}

    int m_iTag;
    // src: GUESS (confidence: low)
    int* m_pBegin;
    // src: GUESS (confidence: low)
    int* m_pEnd;
    // src: GUESS (confidence: low)
    int* m_pCapacity;
};

// src: GUESS (confidence: low)
class Manager_007b9ae0
{
public:
    // src: GUESS (confidence: low) [0x007b9ae0]
    Manager_007b9ae0();
    // src: GUESS (confidence: low)
    virtual ~Manager_007b9ae0();

    char m_pad004[0x104];
    // src: GUESS (confidence: low)
    int m_i108;                         // +0x108
    // src: GUESS (confidence: low)
    int m_iMode;                        // +0x10c
    // src: GUESS (confidence: low)
    List_007b9ae0 m_aListA;             // +0x110
    // src: GUESS (confidence: low)
    List_007b9ae0 m_aListB;             // +0x120
    // src: GUESS (confidence: low)
    int m_i130;
    // src: GUESS (confidence: low)
    int m_i134;
    // src: GUESS (confidence: low)
    int m_i138;
    // src: GUESS (confidence: low)
    int m_i13c;
    // src: GUESS (confidence: low)
    int m_i140;
    // src: GUESS (confidence: low)
    int m_i144;
    char m_pad148[0x1c];
    // src: GUESS (confidence: low)
    int m_iFirst;                       // +0x164
    // src: GUESS (confidence: low)
    int m_iLast;                        // +0x168
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;           // +0x16c
    // src: GUESS (confidence: low)
    int m_i184;                         // +0x184
    int m_i188;
    // src: GUESS (confidence: low)
    int m_i18c;                         // +0x18c
    char m_pad190[8];
    // src: GUESS (confidence: low)
    int m_i198;                         // +0x198
};

Manager_007b9ae0::Manager_007b9ae0()
{
    m_i198 = 0;
    m_i134 = 0;
    m_i130 = 0;
    m_i13c = 0;
    m_i138 = 0;
    m_i144 = 0;
    m_i140 = 0;
    m_i184 = 0;
    m_i18c = 0;
    m_iMode = 3;
    m_iFirst = -1;
    m_i108 = 0;
    m_iLast = -1;
    InitializeCriticalSection(&m_kLock);
}
