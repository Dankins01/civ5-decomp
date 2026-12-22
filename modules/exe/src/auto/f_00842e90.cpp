// c5d-cflags: -/GL
// Advances a timer by one tick: finds the current time (or steps it by a fixed amount), scales
// the time since the last tick, limits it, and adds it to the total.

// src: GUESS (confidence: low)
class Timer_00842e90
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0();
    // src: GUESS (confidence: low)
    virtual void Unknown1();
    // src: GUESS (confidence: low)
    virtual void Unknown2();
    // src: GUESS (confidence: low)
    virtual void Unknown3();
    // src: GUESS (confidence: low)
    virtual void Unknown4();
    // src: GUESS (confidence: low)
    virtual double GetTime();

    // src: GUESS (confidence: low) [0x00842e90]
    void Tick();

    double m_dTotal;        // +0x08, src: GUESS (confidence: low)
    double m_dDelta;        // +0x10, src: GUESS (confidence: low)
    double m_dLast;         // +0x18, src: GUESS (confidence: low)
    double m_d20;           // src: GUESS (confidence: low)
    double m_dScale;        // +0x28, src: GUESS (confidence: low)
    double m_dFixedStep;    // +0x30, src: GUESS (confidence: low)
    double m_dMaxDelta;     // +0x38, src: GUESS (confidence: low)
    unsigned int m_uiTicks;  // +0x40, src: GUESS (confidence: low)
};

void Timer_00842e90::Tick()
{
    double dNow = GetTime();
    if (m_dFixedStep > 0.0)
        dNow = m_dLast + m_dFixedStep;
    double dElapsed = m_uiTicks > 0 ? dNow - m_dLast : 0.0;
    m_dDelta = m_dScale * dElapsed;
    if (m_dDelta > m_dMaxDelta && m_dMaxDelta > 0.0)
        m_dDelta = m_dMaxDelta;
    double dTotal = m_dTotal;
    m_dTotal = dTotal + m_dDelta;
    m_dLast = dNow;
    ++m_uiTicks;
}
