// Queues a message whose data is a new, empty pooled list.

// The engine's tagged operator new.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// This file's name, as passed for memory tracking.
// src: GUESS (confidence: low) [0x00965c28]
extern const char g_szFile_005ed330[];

// The engine's fast vector.
// src: GUESS (confidence: low)
struct Vector_005f33b0
{
    // src: GUESS (confidence: low)
    Vector_005f33b0()
    {
        m_uiSize = 0;
        m_uiMaxSize = 0;
        m_pData = 0;
    }
    void* m_pData;             // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};

// A linked list whose nodes sit in one array and refer to each other by index.
// src: GUESS (confidence: low)
struct PooledList_005f33b0
{
    // src: GUESS (confidence: low)
    enum { NONE = 0x0fffffff };
    // src: GUESS (confidence: low)
    PooledList_005f33b0() : m_uiFirstFree(NONE), m_uiUsed(0), m_uiCount(0), m_uiFirst(NONE), m_uiLast(NONE) {}
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;       // src: GUESS (confidence: low)
    Vector_005f33b0 m_kNodes;    // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiCount;      // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFirst;      // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;       // +0x1c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005f3a50]
void HandleMessage_005f3a50(void* pMessage, void* pData);

// src: GUESS (confidence: low)
struct Message_005f33b0
{
    void (*m_pfnHandler)(void*, void*);  // src: GUESS (confidence: low)
    PooledList_005f33b0* m_pList;        // src: GUESS (confidence: low)
    char m_pad08[0x78];
};
// The current queue and the messages.
// src: GUESS (confidence: low)
struct Queue_005f33b0
{
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_aiPad04[3];
    Message_005f33b0 m_akMessages[2];  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895500]
extern Queue_005f33b0 g_kQueue_005f33b0;

// src: GUESS (confidence: low) [0x005f33b0]
void QueueList_005f33b0()
{
    PooledList_005f33b0* pList = new (1, g_szFile_005ed330, 0xc8, 0x1f, 0) PooledList_005f33b0;
    g_kQueue_005f33b0.m_akMessages[g_kQueue_005f33b0.m_iCurrent].m_pfnHandler = HandleMessage_005f3a50;
    g_kQueue_005f33b0.m_akMessages[g_kQueue_005f33b0.m_iCurrent].m_pList = pList;
}
