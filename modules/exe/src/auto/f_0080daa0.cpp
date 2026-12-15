// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Fires the timed events of an animation track whose time has come. The events are sorted
// by time, and each one reached is handed to the track state's callback. With flag 4 set
// (played to the end), every remaining event fires, and with flag 1 (looping) the cursor
// goes back to the first event. This part of the exe was compiled without optimization.

// One timed event; its time comes first.
// src: GUESS (confidence: low)
struct TimedEvent_0080daa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiTime;
};

// src: GUESS (confidence: low)
struct EventTrack_0080daa0
{
    char m_pad00[0x38];
    // src: GUESS (confidence: low)
    int m_iEventCount;                          // +0x38
    // src: GUESS (confidence: low)
    TimedEvent_0080daa0** m_ppEvents;           // +0x3c
};

struct EventOwner_0080daa0;

// src: GUESS (confidence: low)
typedef void (*EventCallback_0080daa0)(EventOwner_0080daa0* pOwner, TimedEvent_0080daa0* pEvent);

// src: GUESS (confidence: low)
struct EventState_0080daa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;                     // +0x00
    // src: GUESS (confidence: low)
    EventTrack_0080daa0* m_pTrack;              // +0x04
    char m_pad08[0x1c];
    // src: GUESS (confidence: low)
    float m_fTime;                              // +0x24
    char m_pad28[0x28];
    // src: GUESS (confidence: low)
    EventCallback_0080daa0 m_pfnCallback;       // +0x50
    char m_pad54[0xc];
    // src: GUESS (confidence: low)
    int m_iNextEvent;                           // +0x60
    // src: GUESS (confidence: low)
    TimedEvent_0080daa0** m_ppNextEvent;        // +0x64
};

// src: GUESS (confidence: low)
struct EventOwner_0080daa0
{
    char m_pad000[0x318];
    // src: GUESS (confidence: low)
    EventState_0080daa0* m_pEventState;         // +0x318
};

// src: GUESS (confidence: low) [0x0080daa0]
void FireTimedEvents_0080daa0(EventOwner_0080daa0* pOwner)
{
    // Unoptimized code: the stack slots of these locals depend on their names.
    EventState_0080daa0* pState = pOwner->m_pEventState;
    float fTime = pState->m_fTime;
    int count = pState->m_pTrack->m_iEventCount;

    while (pState->m_iNextEvent < count
        && (float)(*pState->m_ppNextEvent)->m_uiTime <= fTime)
    {
        pState->m_pfnCallback(pOwner, *pState->m_ppNextEvent);
        pState->m_ppNextEvent++;
        pState->m_iNextEvent++;
    }

    if (pState->m_uiFlags & 4)
    {
        while (pState->m_iNextEvent < count)
        {
            pState->m_pfnCallback(pOwner, *pState->m_ppNextEvent);
            pState->m_ppNextEvent++;
            pState->m_iNextEvent++;
        }
        if (pState->m_uiFlags & 1)
        {
            pState->m_iNextEvent = 0;
            pState->m_ppNextEvent = pState->m_pTrack->m_ppEvents;
        }
    }
}
