// c5d-cflags: -/GL
// Sets a fade's target value. When the previous target was the -1 "unset" marker the current value
// restarts from 0; then the start time is taken from the global timer and the current and base
// values are recorded as the fade's start.

// The object behind the global at 0x05efc9b0 (as in f_00874920.cpp), seen here through the float
// getter it shares with f_0086bf70.cpp.
// src: GUESS (confidence: low)
class Fieldc8Holder_009061a0
{
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetFieldc8() const;
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Fieldc8Holder_009061a0* g_pTimer_05efc9b0;

// src: GUESS (confidence: low)
class Fade_0087e3a0
{
public:
    // src: GUESS (confidence: low) [0x0087e3a0]
    void SetTarget(float fTarget);

    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    float m_fBase;         // +0x28
    // src: GUESS (confidence: low)
    float m_fCurrent;      // +0x2c
    char m_pad30[0x4];
    // src: GUESS (confidence: low)
    float m_fTarget;       // +0x34
    // src: GUESS (confidence: low)
    float m_fStartTime;    // +0x38
    // src: GUESS (confidence: low)
    float m_fStartBase;    // +0x3c
    // src: GUESS (confidence: low)
    float m_fStartValue;   // +0x40
};

void Fade_0087e3a0::SetTarget(float fTarget)
{
    if (m_fTarget == -1.0f)
        m_fCurrent = 0.0f;
    m_fTarget = fTarget;
    m_fStartTime = g_pTimer_05efc9b0->GetFieldc8();
    m_fStartValue = m_fCurrent;
    m_fStartBase = m_fBase;
}