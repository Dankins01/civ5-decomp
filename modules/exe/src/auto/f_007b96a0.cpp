// When running, tells the attached object to refresh, keeps the last value, and takes the
// newest one under the lock.
#include <windows.h>

// src: GUESS (confidence: low)
class Refreshable_007b96a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Slot1();
    // src: GUESS (confidence: low)
    virtual void Slot2();
    // src: GUESS (confidence: low)
    virtual void Slot3();
    // src: GUESS (confidence: low)
    virtual void Slot4();
    // src: GUESS (confidence: low)
    virtual void Slot5();
    // src: GUESS (confidence: low)
    virtual void Refresh();
};

// src: GUESS (confidence: low) [0x007b96f0]
class Unk_007b96f0
{
public:
    // src: GUESS (confidence: low) [0x007b96a0]
    void Sync();

    // src: GUESS (confidence: low)
    char m_pad000[0x108];
    // src: GUESS (confidence: low)
    Refreshable_007b96a0* m_pTarget;
    // src: GUESS (confidence: low)
    char m_pad10c[0x40];
    // src: GUESS (confidence: low)
    int m_bRunning;
    // src: GUESS (confidence: low)
    char m_pad150[0x1c];
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_cs;
    // src: GUESS (confidence: low)
    int m_iNewest;
    // src: GUESS (confidence: low)
    int m_iPrevious;
    // src: GUESS (confidence: low)
    int m_iCurrent;
};

void Unk_007b96f0::Sync()
{
    if (m_bRunning && m_pTarget)
    {
        m_pTarget->Refresh();
        m_iPrevious = m_iCurrent;
        EnterCriticalSection(&m_cs);
        m_iCurrent = m_iNewest;
        LeaveCriticalSection(&m_cs);
    }
}
