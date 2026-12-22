// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Restarts the object's timing: clears the value at +0x3c, copies +0x2c to +0x40, takes the
// manager's current time (its float at +0xc8) and stores the given value at +0x34.

// src: GUESS (confidence: low)
struct Manager_0090e9c0;

// The manager seen through its float getter (as in f_0086bf70.cpp).
// src: GUESS (confidence: low)
class Fieldc8Holder_009061a0
{
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetFieldc8() const;
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class Timer_0087e3f0
{
public:
    // src: GUESS (confidence: low) [0x0087e3f0]
    void Restart(float fValue);

    char m_pad00[0x2c];
    // src: GUESS (confidence: low)
    float m_f2c;
    char m_pad30[4];
    // src: GUESS (confidence: low)
    float m_f34;
    // src: GUESS (confidence: low)
    float m_fStart;  // +0x38
    // src: GUESS (confidence: low)
    float m_f3c;
    // src: GUESS (confidence: low)
    float m_f40;
};

void Timer_0087e3f0::Restart(float fValue)
{
    m_f3c = 0.0f;
    m_f40 = m_f2c;
    m_fStart = ((Fieldc8Holder_009061a0*)g_manager_0606baf0)->GetFieldc8();
    m_f34 = fValue;
}
