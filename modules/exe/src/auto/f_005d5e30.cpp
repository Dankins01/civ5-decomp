// c5d-cflags: -/GL
// Constructor of a large renderer-side object: two scales, a started timer, the state block at +0x28,
// the helper at +0x11d8 that is handed that block, and the starting ids and flags.
#include <windows.h>

// src: GUESS (confidence: low)
struct Timer_005d5e30
{
    // src: GUESS (confidence: low)
    __forceinline Timer_005d5e30()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fElapsed = 0.0f;
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: medium)
    float m_fElapsed;        // +0x08, src: GUESS (confidence: medium)
    int m_i0c;               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00457b50]
struct State_00457b50
{
    State_00457b50();
    int m_ai[0x11b0 / 4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0044cf60]
struct StateUser_0044cf60
{
    StateUser_0044cf60(State_00457b50* pState);
    int m_ai[0x98 / 4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Context_005d5e30
{
public:
    Context_005d5e30();

    float m_fScaleX;                // src: GUESS (confidence: low)
    float m_fScaleY;                // src: GUESS (confidence: low)
    int m_ai8[4];                   // src: GUESS (confidence: low)
    Timer_005d5e30 m_kTimer;        // +0x18, src: GUESS (confidence: medium)
    State_00457b50 m_kState;        // +0x28, src: GUESS (confidence: medium)
    StateUser_0044cf60 m_kUser;     // +0x11d8, src: GUESS (confidence: medium)
    int m_i1270;                    // src: GUESS (confidence: low)
    int m_i1274;                    // src: GUESS (confidence: low)
    int m_i1278;                    // src: GUESS (confidence: low)
    int m_i127c;                    // src: GUESS (confidence: low)
    unsigned char m_bFlag0 : 1;     // +0x1280, src: GUESS (confidence: low)
    unsigned char m_bFlag1 : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag2 : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag3 : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag4 : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag5 : 1;     // src: GUESS (confidence: low)
    unsigned char m_bFlag6 : 1;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005d5e30]
Context_005d5e30::Context_005d5e30()
    : m_fScaleX(1.0f), m_fScaleY(1.0f), m_kUser(&m_kState),
      m_i1270(-1), m_i1274(-1), m_i1278(-1), m_i127c(0),
      m_bFlag0(false), m_bFlag2(true), m_bFlag3(true), m_bFlag4(true), m_bFlag5(true), m_bFlag6(true)
{
}
