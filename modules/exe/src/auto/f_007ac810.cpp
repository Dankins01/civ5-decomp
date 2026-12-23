// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Posts an empty command for this object's message handler: points the three handler globals at it,
// writes the command, and puts the globals back.
#include "MessageHandlers.h"
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    void Post(const FrameCommandB_004c4620& kCommand)
    {
        *reinterpret_cast<FrameAllocator_004c4620*>(this)->AllocCommandB() = kCommand;
    }

    // src: GUESS (confidence: low)
    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// Sets a global for the guard's lifetime and puts the old value back after.
// src: GUESS (confidence: low)
struct ScopedValue_007ac810
{
    // src: GUESS (confidence: low)
    ScopedValue_007ac810(int& riTarget, int iValue) : m_riTarget(riTarget), m_iPrevious(riTarget) { riTarget = iValue; }
    // src: GUESS (confidence: low)
    ~ScopedValue_007ac810() { m_riTarget = m_iPrevious; }

    // src: GUESS (confidence: low)
    int& m_riTarget;
    // src: GUESS (confidence: low)
    int m_iPrevious;
};

// Points all three handler globals at one value while it lives.
// src: GUESS (confidence: low)
struct HandlerScope_007ac810
{
    // src: GUESS (confidence: low)
    explicit HandlerScope_007ac810(int iHandler)
        : m_kFirst(g_kMessageHandlers_01893980.m_iCurrent, iHandler),
          m_kSecond(g_kMessageHandlers_02894a00.m_iCurrent, iHandler),
          m_kThird(g_kMessageHandlers_02895780.m_iCurrent, iHandler)
    {
    }

    // src: GUESS (confidence: low)
    ScopedValue_007ac810 m_kFirst;
    // src: GUESS (confidence: low)
    ScopedValue_007ac810 m_kSecond;
    // src: GUESS (confidence: low)
    ScopedValue_007ac810 m_kThird;
};

// src: GUESS (confidence: low)
class Poster_007ac810
{
public:
    // src: GUESS (confidence: low) [0x007ac810]
    void PostEmpty();

    // src: GUESS (confidence: low)
    char m_pad00[0x24e54];
    // src: GUESS (confidence: low)
    int m_iHandler;
};

void Poster_007ac810::PostEmpty()
{
    HandlerScope_007ac810 kScope(m_iHandler);
    FrameCommandB_004c4620 kCommand;
    g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent].Post(kCommand);
}
