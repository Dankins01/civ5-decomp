#include <windows.h>

// src: GUESS (confidence: low)
class MutexWrapper_0081abe0
{
public:
    HANDLE m_handle;
    // src: GUESS (confidence: low) [0x00465d20]
    void Release();
};

// src: GUESS (confidence: low) [0x02c62d94]
extern MutexWrapper_0081abe0 g_startMutex_006c7d60;
// src: GUESS (confidence: low) [0x02c62d90]
extern LONG g_startCount_02c62d90;
// src: GUESS (confidence: low) [0x02c62d8c]
extern DWORD g_threadId_02c62d8c;

// src: GUESS (confidence: low) [0x006c7d60]
void OnThreadEnd_006c7d60()
{
    if (GetCurrentThreadId() == g_threadId_02c62d8c)
    {
        InterlockedDecrement(&g_startCount_02c62d90);
        if (g_startCount_02c62d90 == 0)
            g_threadId_02c62d8c = 0;
        g_startMutex_006c7d60.Release();
    }
}
