// Constructor of a timer-like object (vtable 0x009c90fc): four cleared times, a rate of 1, an
// unset (-1) mark, an interval of 0.2 and a cleared count.

// src: GUESS (confidence: low) [0x009c90fc]
class Timer_00842f20
{
public:
    // src: GUESS (confidence: low) [0x00842f20]
    Timer_00842f20();
    // src: GUESS (confidence: low)
    virtual void Unknown0();

    double m_d08;        // src: GUESS (confidence: low)
    double m_d10;        // src: GUESS (confidence: low)
    double m_d18;        // src: GUESS (confidence: low)
    double m_d20;        // src: GUESS (confidence: low)
    double m_dRate;      // +0x28, src: GUESS (confidence: low)
    double m_dMark;      // +0x30, src: GUESS (confidence: low)
    double m_dInterval;  // +0x38, src: GUESS (confidence: low)
    int m_iCount;        // +0x40, src: GUESS (confidence: low)
};

Timer_00842f20::Timer_00842f20()
{
    m_dRate = 1.0;
    m_d10 = 0.0;
    m_d08 = 0.0;
    m_d20 = 0.0;
    m_d18 = 0.0;
    m_dMark = -1.0;
    m_dInterval = 0.2;
    m_iCount = 0;
}