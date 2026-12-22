// A worker thread finishing: the first time only, tells its owner (+0x2c) it is done, runs its
// own finish step (vtable slot 2) and clears its running flag; when this is the thread itself
// (its object is the one in the thread's TLS slot), it signals its semaphore and exits.

typedef unsigned long DWORD;
typedef void* HANDLE;
typedef int BOOL;
// src: LIB
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
// src: LIB
extern "C" __declspec(dllimport) BOOL __stdcall ReleaseSemaphore(HANDLE hSemaphore, long lReleaseCount, long* lpPreviousCount);
// src: LIB
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall ExitThread(DWORD dwExitCode);

// A thread-local pointer: one TLS slot (its index is -1 until the slot is allocated).
// src: GUESS (confidence: low)
struct ThreadLocal_00b4884c
{
    // src: GUESS (confidence: low)
    DWORD m_dwIndex;

    // src: GUESS (confidence: low)
    void* Get() const
    {
        if (m_dwIndex != (DWORD)-1)
            return TlsGetValue(m_dwIndex);
        return 0;
    }
};

// Each worker thread's own object.
// src: GUESS (confidence: low) [0x00b4884c]
extern ThreadLocal_00b4884c g_kCurrentThread_00b4884c;

class Thread_004770e0;

// src: GUESS (confidence: low)
class ThreadOwner_004770e0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void OnThreadFinished(Thread_004770e0* pThread);
};

// src: GUESS (confidence: low)
class Thread_004770e0
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void OnFinish();

    // src: GUESS (confidence: low) [0x004770e0]
    void Finish();

    // src: GUESS (confidence: low)
    bool m_bRunning;      // +0x04
    // src: GUESS (confidence: low)
    bool m_bFinished;     // +0x05
    // src: GUESS (confidence: low)
    bool m_b06;
    // src: GUESS (confidence: low)
    bool m_bStopRequested; // +0x07
    char m_pad08[0x28 - 0x08];
    // src: GUESS (confidence: low)
    HANDLE m_hDone;       // +0x28
    // src: GUESS (confidence: low)
    ThreadOwner_004770e0* m_pOwner; // +0x2c
    // src: GUESS (confidence: low)
    DWORD m_dwThreadId;   // +0x30
};

void Thread_004770e0::Finish()
{
    if (m_bFinished)
        return;
    m_bFinished = true;
    if (m_pOwner)
        m_pOwner->OnThreadFinished(this);
    OnFinish();
    m_bRunning = false;
    if (g_kCurrentThread_00b4884c.Get() == this)
    {
        ReleaseSemaphore(m_hDone, 1, 0);
        ExitThread(0);
    }
}
