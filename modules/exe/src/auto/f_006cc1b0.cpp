// c5d-cflags: -/EHsc -/GL
// Lets the game's core run its next step: as a job, on its own thread (made on the first call), or right here if threads
// are off.

// src: GUESS (confidence: low)
template <class T> struct Holder_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d8e10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d8e10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_006cc1b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V40();
    // src: GUESS (confidence: low)
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual void __stdcall V42();
    // src: GUESS (confidence: low)
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall V44();
    // src: GUESS (confidence: low)
    virtual void __stdcall V45();
    // src: GUESS (confidence: low)
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall V47();
    // src: GUESS (confidence: low)
    virtual void __stdcall V48();
    // src: GUESS (confidence: low)
    virtual void __stdcall V49();
    // src: GUESS (confidence: low)
    virtual void __stdcall V50();
    // src: GUESS (confidence: low)
    virtual void __stdcall V51();
    // src: GUESS (confidence: low)
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual void __stdcall V53();
    // src: GUESS (confidence: low)
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual void __stdcall V55();
    // src: GUESS (confidence: low)
    virtual void __stdcall V56();
    // src: GUESS (confidence: low)
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual void __stdcall V58();
    // src: GUESS (confidence: low)
    virtual void __stdcall V59();
    // src: GUESS (confidence: low)
    virtual void __stdcall V60();
    // src: GUESS (confidence: low)
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual void __stdcall V64();
    // src: GUESS (confidence: low)
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall V66();
    // src: GUESS (confidence: low)
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall V68();
    // src: GUESS (confidence: low)
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall V70();
    // src: GUESS (confidence: low)
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Update();
};
// src: GUESS (confidence: low) [0x006c7f30]
Holder_006d8e10<Game_006cc1b0> CreateHandle_0042c640();
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* plTarget, long lNew,
        long lOld);
// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();
// src: GUESS (confidence: low) [0x006c7ce0]
void OnThreadStart_006c7ce0();
// src: GUESS (confidence: low) [0x006c7d60]
void OnThreadEnd_006c7d60();
// src: GUESS (confidence: low) [0x007d12d0]
bool IsNonZero_02de044c();
// src: GUESS (confidence: low) [0x0045e0a0]
void* __cdecl operator new(unsigned int uiSize);
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pName, int iFlags);
};
// src: GUESS (confidence: low)
class JobSet_006c9360
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low) [0x02c62d9c]
extern JobSet_006c9360 g_kJobs_006c9360;
// src: GUESS (confidence: low)
struct Job_006cc1b0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    long m_lWaiting;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b2469c]
extern Job_006cc1b0 g_kCoreJob_006cc1b0;
// src: GUESS (confidence: low)
class UnkWorkerThread_0082a1a0
{
public:
    // src: GUESS (confidence: low) [0x00477090]
    int Start(int iFlags);
};
// src: GUESS (confidence: low)
class Worker_0082a320
{
public:
    // src: GUESS (confidence: low) [0x00477210]
    void Resume();
};
// src: GUESS (confidence: low)
class Worker_006c8820
{
public:
    // src: GUESS (confidence: low) [0x006c8820]
    Worker_006c8820();

    int m_ai00[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Worker_006c9360
{
public:
    int m_ai00[16];  // src: GUESS (confidence: low)
    long m_lJobs;  // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62d98]
extern Worker_006c9360* g_pkWorker_006c9360;
// src: GUESS (confidence: low)
class FlagOwner_0066b870
{
public:
    // src: GUESS (confidence: low) [0x0066b870]
    void ClearFlags(bool bAll);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    int m_ai00[52];  // src: GUESS (confidence: low)
    FlagOwner_0066b870* m_pFlags;  // +0xd0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Session_006c9360
{
public:
    // src: GUESS (confidence: low) [0x006cc1b0]
    void Update(bool bAll);
private:
    int m_ai000[230];  // src: GUESS (confidence: low)
    bool m_bUseThreads;  // +0x398, src: GUESS (confidence: low)
    bool m_bUseJobs;  // src: GUESS (confidence: low)
};
void Session_006c9360::Update(bool bAll)
{
    if (m_bUseThreads && GetLimit_004690a0() >= 2)
    {
        if (m_bUseJobs)
        {
            if (g_kCoreJob_006cc1b0.m_lWaiting > 0)
                return;
            g_kJobs_006c9360.Wait();
            g_pEngineOwner_0076c1c0->m_pFlags->ClearFlags(bAll);
            InterlockedCompareExchange(&g_kCoreJob_006cc1b0.m_lWaiting, 1, 0);
            ((FJobSetImpl&)g_kJobs_006c9360).AddJob(&g_kCoreJob_006cc1b0, (void*)"Game Core", 0);
        }
        else
        {
            if (g_pkWorker_006c9360 && g_pkWorker_006c9360->m_lJobs > 0)
                return;
            g_pEngineOwner_0076c1c0->m_pFlags->ClearFlags(bAll);
            if (!g_pkWorker_006c9360)
            {
                g_pkWorker_006c9360 = (Worker_006c9360*)new Worker_006c8820;
                InterlockedCompareExchange(&g_pkWorker_006c9360->m_lJobs, 1, 0);
                ((UnkWorkerThread_0082a1a0*)g_pkWorker_006c9360)->Start(0);
            }
            else
            {
                InterlockedCompareExchange(&g_pkWorker_006c9360->m_lJobs, 1, 0);
                ((Worker_0082a320*)g_pkWorker_006c9360)->Resume();
            }
        }
    }
    else
    {
        OnThreadStart_006c7ce0();
        if (!IsNonZero_02de044c())
        {
            Game_006cc1b0* pGame = CreateHandle_0042c640().Detach();
            pGame->Update();
            g_pEngineOwner_0076c1c0->m_pFlags->ClearFlags(bAll);
            pGame->Release();
        }
        OnThreadEnd_006c7d60();
    }
}
