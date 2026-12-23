// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of a locked queue: no id, nothing in it yet, and its lock ready for use.
#include <deque>
#include <string.h>
#include <windows.h>

// src: GUESS (confidence: low)
class Queue_007bb6b0
{
public:
    // src: GUESS (confidence: low) [0x007bb6b0]
    Queue_007bb6b0();
    // src: GUESS (confidence: low)
    virtual ~Queue_007bb6b0();

    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    int m_ai08[5];
    // src: GUESS (confidence: low)
    char m_pad1c[0x28];
    // src: GUESS (confidence: low)
    int m_i44;
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;
    // src: GUESS (confidence: low)
    std::deque<int> m_kItems;
};

Queue_007bb6b0::Queue_007bb6b0()
{
    m_iId = -1;
    memset(m_ai08, 0, sizeof(m_ai08));
    m_i44 = 0;
    InitializeCriticalSection(&m_kLock);
}
