// Asks a worker thread to stop; called on the thread itself, it finishes it at once
// (Thread_004770e0::Finish, f_004770e0.cpp).

typedef unsigned long DWORD;
// src: LIB
extern "C" __declspec(dllimport) DWORD __stdcall GetCurrentThreadId();

// src: GUESS (confidence: low)
class Thread_004770e0
{
public:
    // src: GUESS (confidence: low) [0x004770b0]
    void RequestStop();
    // src: GUESS (confidence: low) [0x004770e0]
    void Finish();

    // src: GUESS (confidence: low)
    bool IsCurrentThread() const { return m_dwThreadId == GetCurrentThreadId(); }

    // Finishes the thread if this is it.
    // src: GUESS (confidence: low)
    void FinishIfCurrent()
    {
        if (IsCurrentThread())
            Finish();
    }

    void* m_pVtable;
    bool m_bRunning;
    bool m_bFinished;
    bool m_b06;
    // src: GUESS (confidence: low)
    bool m_bStopRequested; // +0x07
    char m_pad08[0x30 - 0x08];
    // src: GUESS (confidence: low)
    DWORD m_dwThreadId;   // +0x30
};

void Thread_004770e0::RequestStop()
{
    m_bStopRequested = true;
    if (IsCurrentThread())
        FinishIfCurrent();
}
