#include <windows.h>

// src: GUESS (confidence: low)
class Event_0081abb0
{
public:
    HANDLE m_handle;
    // src: GUESS (confidence: low) [0x00465cf0]
    void Wait();
};

// src: GUESS (confidence: low) [0x02c62d94]
extern Event_0081abb0 g_startEvent_02c62d94;
// src: GUESS (confidence: low) [0x02c62d90]
extern volatile LONG g_startCount_02c62d90;
// src: GUESS (confidence: low) [0x02c62d8c]
extern DWORD g_threadId_02c62d8c;

// src: GUESS (confidence: low) [0x006c7ce0]
void OnThreadStart_006c7ce0()
{
    g_startEvent_02c62d94.Wait();
    InterlockedIncrement(&g_startCount_02c62d90);
    g_threadId_02c62d8c = GetCurrentThreadId();
}
