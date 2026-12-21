// Constructor of an object holding a few flags, two indexes set to -1, two floats and a lock.
#include <windows.h>

// A critical section wrapper; its constructor is 0x0045e0f0 (named in f_0045e0f0.cpp too).
// src: GUESS (confidence: low)
class CriticalSection_00874140
{
public:
    // src: GUESS (confidence: low) [0x0045e0f0]
    CriticalSection_00874140();

    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_cs;
};

// src: GUESS (confidence: low)
class Job_00874140
{
public:
    // src: GUESS (confidence: low) [0x00874140]
    Job_00874140();

    bool m_b00;                        // src: GUESS (confidence: low)
    bool m_b01;                        // src: GUESS (confidence: low)
    bool m_b02;                        // src: GUESS (confidence: low)
    bool m_b03;                        // src: GUESS (confidence: low)
    int m_i04;                         // src: GUESS (confidence: low)
    float m_f08;                       // src: GUESS (confidence: low)
    int m_iIndex0c;                    // src: GUESS (confidence: low)
    int m_i10;                         // src: GUESS (confidence: low)
    int m_iIndex14;                    // src: GUESS (confidence: low)
    CriticalSection_00874140 m_kLock;  // +0x18, src: GUESS (confidence: low)
    int m_i30;                         // src: GUESS (confidence: low)
    float m_f34;                       // src: GUESS (confidence: low)
};

Job_00874140::Job_00874140()
{
    m_b03 = false;
    m_i30 = 0;
    m_b00 = false;
    m_b02 = false;
    m_f08 = 0.0f;
    m_f34 = 0.0f;
    m_iIndex0c = -1;
    m_iIndex14 = -1;
    m_i10 = 0;
    m_i04 = 0;
}
