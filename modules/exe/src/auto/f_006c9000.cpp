// Called from a thread other than the owner: waits for the object's semaphore and gives it
// straight back, so the caller blocks until the owner thread lets go. The owner thread
// returns at once.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

// A wait-able handle (0x00838f50 waits on it). Declared here as the base of the semaphore
// below, since this function calls both on the same object.
// src: GUESS (confidence: low)
class Synch_00838f50
{
public:
    // src: GUESS (confidence: low)
    void* m_h;
    bool Wait(unsigned long ms);
};

// src: GUESS (confidence: low)
class Sem_00838f70 : public Synch_00838f50
{
public:
    void Release();
};

// src: GUESS (confidence: low)
class ThreadOwned_006c9000
{
public:
    void WaitForOwner();

    unsigned char m_pad00[0x30];
    // src: GUESS (confidence: low)
    unsigned long m_dwOwnerThread;  // +0x30
    unsigned char m_pad34[0x8];
    // src: GUESS (confidence: low)
    Sem_00838f70 m_kSem;            // +0x3c
};

// src: GUESS (confidence: low) [0x006c9000]
void ThreadOwned_006c9000::WaitForOwner()
{
    if (m_dwOwnerThread == GetCurrentThreadId())
        return;
    m_kSem.Wait(0xffffffff);
    m_kSem.Release();
}
