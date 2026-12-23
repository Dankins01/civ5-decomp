// c5d-cflags: +/Od -/O2 -/Ob1
// src: GUESS (confidence: low)
struct Job_0080b260 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iDone;  // src: GUESS (confidence: low)
    int m_iWaiting;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    void* m_pvSignal;  // src: GUESS (confidence: low)
    void* m_pvLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0080b260 {
    int m_ai00[7];  // src: GUESS (confidence: low)
    Job_0080b260* m_pkJob;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008037c0]
void Work_0080b260(Host_0080b260* pkHost);
// src: GUESS (confidence: low) [0x02c72d18]
extern void (*g_pfnWait_0080b260)(void* pvLock, int iTime);
// src: GUESS (confidence: low) [0x02c72d1c]
extern void (*g_pfnSignal_0080b260)(void* pvSignal);
// src: GUESS (confidence: low) [0x0080b260]
int Run_0080b260(void* pvHost)
{
    Host_0080b260* pkHost = (Host_0080b260*)pvHost;
    Job_0080b260* pkJob = pkHost->m_pkJob;
    while (pkJob->m_iDone != 1)
    {
        g_pfnWait_0080b260(pkJob->m_pvLock, -1);
        if (pkJob->m_iDone == 1)
            break;
        Work_0080b260(pkHost);
        pkJob->m_iWaiting = 1;
        g_pfnSignal_0080b260(pkJob->m_pvSignal);
    }
    return 0;
}
