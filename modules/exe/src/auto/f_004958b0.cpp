#include <windows.h>

// The types of f_00493b50.cpp and f_00493ba0.cpp.
// src: GUESS (confidence: low)
struct Half_00493b50
{
    unsigned int m_uiCount;    // src: GUESS (confidence: low)
    char m_data[0x40007c];     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class DoubleBuffer_00493b50
{
public:
    // src: GUESS (confidence: low) [0x00493b50]
    void Swap();
    // src: GUESS (confidence: low)
    Half_00493b50* GetPrevious() { return &m_aHalves[(m_uiFrame - 1) & 1]; }

private:
    Half_00493b50 m_aHalves[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFrame;      // src: GUESS (confidence: low)
    unsigned int m_uiMaxCount;   // src: GUESS (confidence: low)
    char m_pad800108[0x78];      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Handlers_004958b0
{
    char m_acData[0x600];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Dispatcher_004958b0
{
public:
    // src: GUESS (confidence: low) [0x00493ba0]
    void Dispatch(Half_00493b50* pEvents, const Handlers_004958b0* pHandlers);

private:
    char m_pad00[0x80];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class EventQueue_004958b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Process();

private:
    int m_iCurrent;                      // src: GUESS (confidence: low)
    int m_i04;                           // src: GUESS (confidence: low)
    Handlers_004958b0 m_akHandlers[2];   // src: GUESS (confidence: low)
    char m_padC08[0x78];                 // src: GUESS (confidence: low)
    DoubleBuffer_00493b50 m_akBuffers[2];  // src: GUESS (confidence: low)
    Dispatcher_004958b0 m_kDispatcher;   // src: GUESS (confidence: low)
    volatile LONG m_lBusy;               // src: GUESS (confidence: low)
};

// Swaps the current buffer and handles the events collected in it so far, unless another thread
// is already doing it. (The lock is an Interlocked target, so it is volatile.)
void EventQueue_004958b0::Process()
{
    if (InterlockedCompareExchange(&m_lBusy, 1, 0) == 0)
    {
        m_akBuffers[m_iCurrent].Swap();
        Half_00493b50* pEvents = m_akBuffers[m_iCurrent].GetPrevious();
        if (pEvents)
            m_kDispatcher.Dispatch(pEvents, &m_akHandlers[m_iCurrent]);
        m_lBusy = 0;
    }
}
