// src: GUESS (confidence: low)
class Sink_00841ca0 {
public:
    // src: GUESS (confidence: low) [0x00863ab0]
    void Run();
};
// src: GUESS (confidence: low)
class Engine_00841ca0 {
public:
    // src: GUESS (confidence: low) [0x0086f7e0]
    void Update();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841ca0* g_pkEngine_00841ca0;
class Device_00841ca0;
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00841ca0* g_pkDevice_00841ca0;
// src: GUESS (confidence: low)
class Device_00841ca0 {
public:
    // src: GUESS (confidence: low) [0x00841ca0]
    void Update(float fSeconds, bool bRun);
private:
    bool IsEnabled() const { return g_pkDevice_00841ca0 && m_bEnabled; }
    // src: GUESS (confidence: low) [0x008416e0]
    void Advance(float fSeconds);
    int m_ai0[13];  // src: GUESS (confidence: low)
    bool m_bEnabled;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    Sink_00841ca0* m_pkSink;  // src: GUESS (confidence: low)
};

void Device_00841ca0::Update(float fSeconds, bool bRun)
{
    if (IsEnabled())
    {
        if (bRun)
            m_pkSink->Run();
        if (IsEnabled())
            g_pkEngine_00841ca0->Update();
        Advance(fSeconds);
    }
}
