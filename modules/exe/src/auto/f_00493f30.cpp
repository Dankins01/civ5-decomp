#include "MessageHandlers.h"

// Sets a global for the guard's lifetime and remembers the old value.
// src: GUESS (confidence: low)
struct ScopedValue_00493f30 {
    ScopedValue_00493f30(int& riTarget, int iValue) : m_piTarget(&riTarget), m_iPrevious(riTarget)
    {
        riTarget = iValue;
    }

    // src: GUESS (confidence: medium)
    int* m_piTarget;
    // src: GUESS (confidence: medium)
    int m_iPrevious;
};

// Points all three handler globals at one value while it lives.
// src: GUESS (confidence: low)
struct HandlerScope_00493f30 {
    // src: GUESS 0x00493f30 (confidence: low)
    explicit HandlerScope_00493f30(int iHandler);

    ScopedValue_00493f30 m_kFirst;    // +0x00
    ScopedValue_00493f30 m_kSecond;   // +0x08
    ScopedValue_00493f30 m_kThird;    // +0x10
};

HandlerScope_00493f30::HandlerScope_00493f30(int iHandler)
    : m_kFirst(g_kMessageHandlers_01893980.m_iCurrent, iHandler),
      m_kSecond(g_kMessageHandlers_02894a00.m_iCurrent, iHandler),
      m_kThird(g_kMessageHandlers_02895780.m_iCurrent, iHandler)
{
}
