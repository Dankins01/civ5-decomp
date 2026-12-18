// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Constructor: clears the counters, flags and timers, and starts with the default duration.

// src: GUESS (confidence: low) [0x0095f55c]
extern float g_defaultDuration;

// src: GUESS (confidence: low) [0x00595390]
struct Playback_00595390
{
    // src: GUESS (confidence: low) [0x00595390]
    Playback_00595390();

    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    bool m_abFlags[7];
    // src: GUESS (confidence: low)
    char m_pad0b[0x9];
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    char m_pad1c[0x4];
    // src: GUESS (confidence: low)
    double m_dStart;
    // src: GUESS (confidence: low)
    double m_dElapsed;
    // src: GUESS (confidence: low)
    float m_fDuration;
    // src: GUESS (confidence: low)
    float m_fA;
    // src: GUESS (confidence: low)
    float m_fB;
    // src: GUESS (confidence: low)
    float m_fC;
};

Playback_00595390::Playback_00595390()
{
    m_dStart = 0.0;
    m_dElapsed = 0.0;
    m_iState = 0;
    m_abFlags[0] = false;
    m_abFlags[1] = false;
    m_abFlags[2] = false;
    m_abFlags[3] = false;
    m_abFlags[4] = false;
    m_abFlags[5] = false;
    m_abFlags[6] = false;
    m_iA = 0;
    m_iB = 0;
    m_fDuration = g_defaultDuration;
    m_fA = 0.0f;
    m_fB = 0.0f;
    m_fC = 0.0f;
}
