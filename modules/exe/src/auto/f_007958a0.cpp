// src: GUESS (confidence: low)
class Names_007958a0 {
public:
    // src: GUESS (confidence: low) [0x00874820]
    bool IsOpen() const;
    // src: GUESS (confidence: low) [0x0077cf00]
    void Print(const char* szText);
};
// src: GUESS (confidence: low)
class Tracker_007958a0 {
public:
    // src: GUESS (confidence: low) [0x00795870]
    void ListPools(Names_007958a0* const& pkNames);
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_007958a0* GetTracker_007958a0();
// src: GUESS (confidence: low)
struct Registry_007958a0 {
    int m_i0;  // src: GUESS (confidence: low)
    Names_007958a0 m_kNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_007958a0* g_pkRegistry_007958a0;

// src: GUESS (confidence: low) [0x007958a0]
void PrintPools_007958a0()
{
    Tracker_007958a0* pkTracker = GetTracker_007958a0();
    if (pkTracker)
    {
        Names_007958a0& kNames = g_pkRegistry_007958a0->m_kNames;
        if (kNames.IsOpen())
        {
            kNames.Print("Registered Pool Names:");
            pkTracker->ListPools(&kNames);
        }
    }
}
