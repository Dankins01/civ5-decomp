// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Advances an animation track's clock by fDelta, scaled by its rate factors, and clamps it to
// the track's range. Reaching an end while playing forward either wraps a looping track
// (flag 1) back round, or marks the track as played to the end (flag 4). This is the same
// track state that FireTimedEvents (0x0080daa0) reads; this part of the exe was compiled
// without optimization.

// src: GUESS (confidence: low)
struct TrackState_0080dc60
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // +0x00: 1 looping, 2 wraps to the end, 4 played to the end
    char m_pad04[4];
    // src: GUESS (confidence: low)
    float m_fRate;              // +0x08
    // src: GUESS (confidence: low)
    float m_fScale;             // +0x0c
    // src: GUESS (confidence: low)
    float m_fStart;             // +0x10
    // src: GUESS (confidence: low)
    float m_fEnd;               // +0x14
    // src: GUESS (confidence: low)
    int m_iLoopEvent;           // +0x18
    // src: GUESS (confidence: low)
    int m_iNextLoopEvent;       // +0x1c
    // src: GUESS (confidence: low)
    float m_fEndBlend;          // +0x20
    // src: GUESS (confidence: low)
    float m_fTime;              // +0x24
    // src: GUESS (confidence: low)
    float m_fPrevTime;          // +0x28
    // src: GUESS (confidence: low)
    float m_fSpeed;             // +0x2c
    // src: GUESS (confidence: low)
    float m_fWeight;            // +0x30
};

// src: GUESS (confidence: low) [0x0080dc60]
void AdvanceTrackTime_0080dc60(TrackState_0080dc60* pState, float fDelta)
{
    pState->m_fPrevTime = pState->m_fTime;
    pState->m_fTime = pState->m_fSpeed * pState->m_fRate * pState->m_fScale * fDelta * pState->m_fWeight + pState->m_fTime;

    int bAtEnd = 0;
    if (pState->m_fTime <= pState->m_fStart)
    {
        pState->m_fTime = pState->m_fStart;
        bAtEnd = 1;
    }
    if (pState->m_fTime >= pState->m_fEnd)
    {
        pState->m_fTime = pState->m_fEnd;
        bAtEnd = 1;
    }

    if (fDelta > 0.0 && bAtEnd && (pState->m_uiFlags & 1))
    {
        pState->m_fTime = (pState->m_uiFlags & 2) ? pState->m_fEnd : pState->m_fStart;
        pState->m_iLoopEvent = 0;
        pState->m_iNextLoopEvent = pState->m_iLoopEvent + 1;
        pState->m_uiFlags |= 4;
        pState->m_fEndBlend = 0.0f;
    }
    else if (fDelta > 0.0 && bAtEnd)
    {
        pState->m_uiFlags |= 4;
        pState->m_fEndBlend = 1.0f;
    }

    if (!bAtEnd)
        pState->m_uiFlags &= ~4;
}
