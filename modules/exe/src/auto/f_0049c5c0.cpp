// c5d-cflags: -/EHsc
#include <windows.h>
// src: GUESS (confidence: low)
class Handler_0049c5c0 {
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Bank_0049c5c0 {
public:
    // src: GUESS (confidence: low) [0x00499b90]
    void Flush();
    Handler_0049c5c0* GetPending() { return &m_akHandlers[(m_uiCount - 1) & 1]; }
    Handler_0049c5c0 m_akHandlers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0049c5c0 {
    int m_ai00[96];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_0049c5c0 {
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0049c5c0 {
public:
    // src: GUESS (confidence: low) [0x0049b590]
    void Dispatch(const Handler_0049c5c0* pkHandler, Records_0049c5c0* pkRecords);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0049c5c0 {
public:
    void Update();
private:
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Records_0049c5c0 m_akRecords[4];  // src: GUESS (confidence: low)
    Bank_0049c5c0 m_akBanks[4];  // src: GUESS (confidence: low)
    Queue_0049c5c0 m_kQueue;  // src: GUESS (confidence: low)
    int m_ai6AC[21];  // src: GUESS (confidence: low)
    volatile long m_lBusy;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049c5c0]
void Owner_0049c5c0::Update()
{
    if (InterlockedCompareExchange(&m_lBusy, 1, 0) == 0)
    {
        m_akBanks[m_iCurrent].Flush();
        Handler_0049c5c0* pkHandler = m_akBanks[m_iCurrent].GetPending();
        if (pkHandler)
            m_kQueue.Dispatch(pkHandler, &m_akRecords[m_iCurrent]);
        m_lBusy = 0;
    }
}
