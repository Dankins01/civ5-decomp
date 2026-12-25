// Closes the screen: stops its worker thread, waits for it to end and deletes it.
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Session_006c9360
{
public:
    // src: GUESS (confidence: low) [0x006c9360]
    void Wait();
};
// src: GUESS (confidence: low)
class Thread_004770e0
{
public:
    // src: GUESS (confidence: low) [0x004770b0]
    void RequestStop();
};
// src: GUESS (confidence: low)
class Worker_0082a320
{
public:
    // src: GUESS (confidence: low) [0x00477210]
    void Resume();
};
// src: GUESS (confidence: low)
class Synch_00838f50
{
public:
    // src: GUESS (confidence: low) [0x004868f0]
    bool Wait(unsigned long ulTime);
    int m_ai[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Worker_006c9360
{
public:
    // src: GUESS (confidence: low)
    virtual ~Worker_006c9360();
    // src: GUESS (confidence: low)
    __forceinline bool IsPaused()
    {
        if (!m_bRunning)
            return false;
        m_kLock.Enter();
        bool bPaused = m_bPaused;
        m_kLock.Leave();
        return bPaused;
    }
    // src: GUESS (confidence: low)
    __forceinline void RequestStop() { ((Thread_004770e0*)this)->RequestStop(); }
    // src: GUESS (confidence: low)
    __forceinline void Resume() { ((Worker_0082a320*)this)->Resume(); }

    int m_i04;                 // src: GUESS (confidence: low)
    bool m_bRunning;           // +0x08, src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // +0x0c, src: GUESS (confidence: low)
    char m_ac24[4];
    Synch_00838f50 m_kEnded;   // +0x28, src: GUESS (confidence: low)
    bool m_bPaused;            // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62d98]
extern Worker_006c9360* g_pkWorker_006c9360;
// src: GUESS (confidence: low)
class Screen_006cc420
{
private:
    // src: GUESS (confidence: low) [0x006c9430]
    void Close();
};
void Screen_006cc420::Close()
{
    ((Session_006c9360*)this)->Wait();
    if (g_pkWorker_006c9360)
    {
        if (g_pkWorker_006c9360->IsPaused())
        {
            g_pkWorker_006c9360->RequestStop();
            g_pkWorker_006c9360->Resume();
        }
        else
        {
            g_pkWorker_006c9360->RequestStop();
        }
        g_pkWorker_006c9360->m_kEnded.Wait(0xffffffff);
        delete g_pkWorker_006c9360;
        g_pkWorker_006c9360 = 0;
    }
}
