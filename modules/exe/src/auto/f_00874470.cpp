// Restarts the two hosted slots: gives up when they are already running, re-enables and drops
// both hosts, and comes back running only while the manager exists.

// Declared as in f_00874620.cpp.
// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
};

// src: GUESS (confidence: low)
struct Manager_0090e9c0;

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class Slots_00874470
{
public:
    // src: GUESS (confidence: low) [0x00874470]
    bool Restart();

    // src: GUESS (confidence: low)
    bool m_bRunning;          // +0x00
    // src: GUESS (confidence: low)
    bool m_bActive;           // +0x01
    // src: GUESS (confidence: low)
    bool m_bPendingA;         // +0x02
    // src: GUESS (confidence: low)
    bool m_bPendingB;         // +0x03
    // src: GUESS (confidence: low)
    Host_00874620* m_pHostB;  // +0x04
    int m_i08;
    // src: GUESS (confidence: low)
    int m_iCurrent;           // +0x0c
    // src: GUESS (confidence: low)
    Host_00874620* m_pHostA;  // +0x10
    // src: GUESS (confidence: low)
    int m_iHostA;             // +0x14
};

bool Slots_00874470::Restart()
{
    if (m_bRunning)
        return false;
    m_bRunning = false;
    m_bPendingA = false;
    m_iCurrent = -1;
    if (m_pHostA)
        m_pHostA->SetEnabled(true);
    m_pHostA = 0;
    m_iHostA = -1;
    if (m_pHostB)
        m_pHostB->SetEnabled(true);
    m_pHostB = 0;
    if (!g_manager_0606baf0)
        return false;
    m_bPendingA = false;
    m_bPendingB = false;
    m_bRunning = true;
    m_bActive = true;
    m_iCurrent = -1;
    return true;
}
