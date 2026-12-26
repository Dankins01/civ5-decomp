// c5d-cflags: -/EHsc -/GL
// c5d-review: inline assembly in FetchAndAdd_00468df0, as in TBB's own header for this compiler (tbb/machine/windows_ia32.h).
// Gives a thread that joins TBB's work a number of its own, and writes that number to the log.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Registry_00469160
{
public:
    // src: GUESS (confidence: low) [0x004692b0]
    int* Find(char* pcScratch);
};
// src: GUESS (confidence: low) [0x0602772c]
extern Registry_00469160 g_kRegistry_00469160;
// src: GUESS (confidence: low) [0x05f0311c]
extern volatile int g_iThreads_05f0311c;
// Adds to a number that other threads use too, and returns what it was.
// src: GUESS (confidence: low)
__forceinline int FetchAndAdd_00468df0(volatile void* pTarget, int iAdd)
{
    int iResult;
    volatile void* p = pTarget;
    __asm
    {
        mov edx, p
        mov eax, iAdd
        lock xadd dword ptr [edx], eax
        mov iResult, eax
    }
    return iResult;
}
// src: GUESS (confidence: low)
class ThreadCounter_00468df0
{
public:
    // src: GUESS (confidence: low) [0x00468df0]
    virtual void OnEntry(bool bWorker);
};

void ThreadCounter_00468df0::OnEntry(bool)
{
    const int iThread = FetchAndAdd_00468df0(&g_iThreads_05f0311c, 1);
    char cScratch;
    *g_kRegistry_00469160.Find(&cScratch) = iThread;
    Log_00422eb0(1, "TBB Thread Count = %d\n", iThread);
}
