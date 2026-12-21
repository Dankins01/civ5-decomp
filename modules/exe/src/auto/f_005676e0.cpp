// Resets an object: its parts first, then its counters.
// src: GUESS (confidence: low)
struct Counters_005676e0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    int m_i30;
};

// src: GUESS (confidence: low)
class Object_005676e0
{
public:
    // src: GUESS (confidence: low) [0x005676e0]
    void Reset();
    // src: GUESS (confidence: low) [0x005672a0]
    void ResetParts();

    char m_acPad0000[0x13f0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Counters_005676e0 m_kCounters;
};

void Object_005676e0::Reset()
{
    ResetParts();
    m_kCounters.m_i20 = 0;
    m_kCounters.m_i24 = 0;
    m_kCounters.m_i14 = 0;
    m_kCounters.m_i30 = 0;
    m_kCounters.m_i18 = 0;
    m_kCounters.m_i28 = 0;
    m_kCounters.m_i2c = 0;
    m_kCounters.m_i08 = 0;
    m_kCounters.m_i00 = 0;
    m_kCounters.m_i04 = 0;
    m_kCounters.m_i0c = 0;
    m_kCounters.m_i10 = 0;
}
