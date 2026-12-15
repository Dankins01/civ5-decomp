// Ticks two countdown timers on every active entry of a group. When the first runs out the entry is
// told through one callback; when the second runs out its pending value becomes current and a
// second callback fires. A timer of -1 is stopped.

// src: GUESS (confidence: low)
struct TimedEntry_006360d0
{
    char m_pad00[0x68];
    // src: GUESS (confidence: low)
    float m_fSwapTimer;     // +0x68
    // src: GUESS (confidence: low)
    float m_fTimer;         // +0x6c
    char m_pad70[0x4];
    // src: GUESS (confidence: low)
    int m_iId;              // +0x74
    // src: GUESS (confidence: low)
    int m_iCurrent;         // +0x78
    // src: GUESS (confidence: low)
    int m_iSwapped;         // +0x7c
    // src: GUESS (confidence: low)
    int m_iPending;         // +0x80
    char m_pad84[0x14];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x98
    char m_pad9c[0x158 - 0x9c];
};

// src: GUESS (confidence: low)
struct TimedGroup_006360d0
{
    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    int m_iNumEntries;                      // +0x30
    char m_pad34[0x20];
    // src: GUESS (confidence: low)
    TimedEntry_006360d0 m_aEntries[1];      // +0x54 (m_iNumEntries of them)
};

// src: GUESS (confidence: low)
class TimedGroupUpdater_006360d0
{
public:
    virtual void Vfunc00();
    virtual void Vfunc04();
    virtual void Vfunc08();
    virtual void Vfunc0c();
    virtual void Vfunc10();
    virtual void Vfunc14();
    virtual void Vfunc18();
    // src: GUESS (confidence: low)
    virtual void OnTimerExpired(TimedEntry_006360d0* pEntry, int iId);  // +0x1c
    // src: GUESS (confidence: low)
    virtual void OnSwapped(TimedEntry_006360d0* pEntry, int iId);       // +0x20

    // src: GUESS (confidence: low) [0x006360d0]
    void Update(TimedGroup_006360d0* pGroup);

    char m_pad04[0x20];
    // src: GUESS (confidence: low)
    float m_fTimeStep;      // +0x24
};

void TimedGroupUpdater_006360d0::Update(TimedGroup_006360d0* pGroup)
{
    for (int i = 0; i < pGroup->m_iNumEntries; ++i)
    {
        TimedEntry_006360d0& kEntry = pGroup->m_aEntries[i];
        if ((kEntry.m_uiFlags & 0x10) == 0 && kEntry.m_iPending != 0 && kEntry.m_fSwapTimer >= 0.0f)
        {
            if (kEntry.m_fTimer >= 0.0f)
            {
                kEntry.m_fTimer -= m_fTimeStep;
                if (kEntry.m_fTimer <= 0.0f)
                {
                    kEntry.m_fTimer = -1.0f;
                    OnTimerExpired(&kEntry, kEntry.m_iId);
                }
            }
            if (kEntry.m_iPending != 0)
            {
                kEntry.m_fSwapTimer -= m_fTimeStep;
                if (kEntry.m_fSwapTimer <= 0.0f)
                {
                    kEntry.m_iCurrent = kEntry.m_iPending;
                    kEntry.m_iSwapped = 1;
                    kEntry.m_iPending = 0;
                    kEntry.m_fSwapTimer = -1.0f;
                    OnSwapped(&kEntry, kEntry.m_iId);
                }
            }
        }
    }
}
