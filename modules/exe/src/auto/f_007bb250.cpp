// c5d-cflags: -/EHsc -/GL
// Destructor of a locked queue: closes its two handles and its event, deletes the four objects it owns,
// then lets the lock and the items go.
#include <windows.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Closes the event.
// src: GUESS (confidence: low) [0x0088984f]
unsigned long __stdcall ServiceThunk_009263a9(unsigned long handle);

// src: GUESS (confidence: low)
class HandleUser_007bbf10
{
public:
    // src: GUESS (confidence: low)
    virtual ~HandleUser_007bbf10();
    // src: GUESS (confidence: low) [0x007bbf10]
    void CloseHandle();
};

// src: GUESS (confidence: low)
class BlockPool_007bb1e0
{
public:
    // src: GUESS (confidence: low)
    ~BlockPool_007bb1e0()
    {
        FreeAll();
        FStringFree(m_pFirst);
    }
    // src: GUESS (confidence: low) [0x007bb1e0]
    void FreeAll();

    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    char m_pad04[0x1c];
};

// src: GUESS (confidence: low)
class Queue_007bb6b0
{
public:
    // src: GUESS (confidence: low) [0x007bb250]
    virtual ~Queue_007bb6b0();

    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    HandleUser_007bbf10* m_pUserA;
    // src: GUESS (confidence: low)
    HandleUser_007bbf10* m_pObjectC;
    // src: GUESS (confidence: low)
    HandleUser_007bbf10* m_pUserB;
    // src: GUESS (confidence: low)
    HandleUser_007bbf10* m_pObjectD;
    // src: GUESS (confidence: low)
    char m_pad18[0x30];
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;
    // src: GUESS (confidence: low)
    BlockPool_007bb1e0 m_kItems;
};

Queue_007bb6b0::~Queue_007bb6b0()
{
    if (m_pUserA)
        m_pUserA->CloseHandle();
    if (m_pUserB)
        m_pUserB->CloseHandle();
    if (m_iId != -1)
    {
        ServiceThunk_009263a9(m_iId);
        m_iId = -1;
    }
    if (m_pUserB)
    {
        delete m_pUserB;
        m_pUserB = 0;
    }
    if (m_pUserA)
    {
        delete m_pUserA;
        m_pUserA = 0;
    }
    if (m_pObjectD)
    {
        delete m_pObjectD;
        m_pObjectD = 0;
    }
    if (m_pObjectC)
    {
        delete m_pObjectC;
        m_pObjectC = 0;
    }
    DeleteCriticalSection(&m_kLock);
}
