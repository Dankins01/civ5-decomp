// src: GUESS (confidence: low)
struct Device_00863ab0 {
    int m_ai0[13];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00863ab0* g_pkDevice_00863ab0;
// src: GUESS (confidence: low) [0x05de5df0]
extern int g_iSource_00863ab0;
// src: GUESS (confidence: low) [0x00863950]
void UpdateAll_00863ab0();

// src: GUESS (confidence: low)
class Sink_00863ab0 {
public:
    // src: GUESS (confidence: low) [0x00863ab0]
    void Run();
private:
    // src: GUESS (confidence: low) [0x00863a90]
    void Update();
    int m_iKind;  // src: GUESS (confidence: low)
};

void Sink_00863ab0::Run()
{
    if (g_pkDevice_00863ab0 && g_pkDevice_00863ab0->m_bOpen && g_iSource_00863ab0)
    {
        if (m_iKind == 0)
            Update();
        else if (m_iKind == 1)
            UpdateAll_00863ab0();
    }
}
