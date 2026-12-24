// c5d-cflags: -/EHsc
// Sets a worker thread's priority: from -2 (lowest) to 2 (highest); anything else means normal.
#include <windows.h>

// src: GUESS (confidence: low)
class CriticalSection_00476fb0
{
public:
    // src: GUESS (confidence: low)
    CriticalSection_00476fb0() { InitializeCriticalSection(&m_kSection); }

    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};

// A worker thread: created suspended, and started by whoever made it.
// src: GUESS (confidence: low)
class Unk_00b88b8c
{
public:
    // src: GUESS (confidence: low) [0x00476fb0]
    Unk_00b88b8c(int iPriority, unsigned int uiStackSize);
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void OnFinish();

    // src: GUESS (confidence: low) [0x00477170]
    void SetPriority(int iPriority);

    bool m_bRunning;                      // src: GUESS (confidence: low)
    bool m_bFinished;                     // src: GUESS (confidence: low)
    bool m_b06;                           // src: GUESS (confidence: low)
    bool m_bStopRequested;                // src: GUESS (confidence: low)
    bool m_b08;                           // src: GUESS (confidence: low)
    CriticalSection_00476fb0 m_kLock;     // src: GUESS (confidence: low)
    int m_i24;                            // src: GUESS (confidence: low)
    HANDLE m_hDone;                       // src: GUESS (confidence: low)
    void* m_pOwner;                       // src: GUESS (confidence: low)
    DWORD m_dwThreadId;                   // src: GUESS (confidence: low)
    bool m_b34;                           // src: GUESS (confidence: low)
    HANDLE m_hThread;                     // src: GUESS (confidence: low)
};

void Unk_00b88b8c::SetPriority(int iPriority)
{
    int iWindowsPriority;
    switch (iPriority)
    {
    case 1:
        iWindowsPriority = THREAD_PRIORITY_ABOVE_NORMAL;
        break;
    case -1:
        iWindowsPriority = THREAD_PRIORITY_BELOW_NORMAL;
        break;
    case 2:
        iWindowsPriority = THREAD_PRIORITY_HIGHEST;
        break;
    case -2:
        iWindowsPriority = THREAD_PRIORITY_LOWEST;
        break;
    default:
        iWindowsPriority = THREAD_PRIORITY_NORMAL;
        break;
    }
    SetThreadPriority(m_hThread, iWindowsPriority);
}
