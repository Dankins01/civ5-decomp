// c5d-cflags: -/EHsc
// Constructor of a worker thread. The first one made becomes the main thread's own object; every one
// remembers the thread object it was made from.
#include <windows.h>

// src: GUESS (confidence: low)
struct ThreadLocal_00b4884c
{
    // src: GUESS (confidence: low)
    void Set(void* pValue)
    {
        if (m_dwIndex != (DWORD)-1)
            TlsSetValue(m_dwIndex, pValue);
    }
    // src: GUESS (confidence: low)
    void* Get() const
    {
        if (m_dwIndex != (DWORD)-1)
            return TlsGetValue(m_dwIndex);
        return 0;
    }

    DWORD m_dwIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4884c]
extern ThreadLocal_00b4884c g_kCurrentThread_00b4884c;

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
// src: GUESS (confidence: low) [0x06027504]
extern Unk_00b88b8c* g_pMainThread_06027504;
// src: GUESS (confidence: low) [0x00477250]
DWORD WINAPI ThreadMain_00477250(void* pThread);

Unk_00b88b8c::Unk_00b88b8c(int iPriority, unsigned int uiStackSize)
{
    m_hDone = CreateSemaphoreA(0, 0, 1000000, 0);
    m_i24 = 0;
    m_b08 = true;
    m_dwThreadId = 0;
    m_bStopRequested = false;
    m_bFinished = false;
    m_b06 = false;
    m_bRunning = false;
    m_b34 = false;
    m_hThread = 0;
    m_hThread = CreateThread(0, uiStackSize, ThreadMain_00477250, this, CREATE_SUSPENDED, &m_dwThreadId);
    if (m_hThread != 0)
    {
        if (g_pMainThread_06027504 == 0)
        {
            g_kCurrentThread_00b4884c.Set(0);
            g_pMainThread_06027504 = this;
        }
        m_pOwner = g_kCurrentThread_00b4884c.Get();
        if (m_pOwner == 0)
            m_pOwner = this;
        SetPriority(iPriority);
    }
}
