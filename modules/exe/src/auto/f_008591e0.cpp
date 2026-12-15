// Moves the track's time forward and fires every event whose window the step crossed. Going
// backwards restarts the track from zero first.

// src: GUESS (confidence: low)
struct TrackEvent_008591e0
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    float m_fStart;
    // src: GUESS (confidence: low)
    float m_fEnd;
    int m_iPad;
};

// src: GUESS (confidence: low)
class EventTrack_008591e0
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    // src: GUESS (confidence: low)
    virtual void Restart();                                                         // +0x20
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void FireEvent(int iId, void* pArg1, void* pArg2, void* pArg3, const float* pTime);  // +0x28

    // src: GUESS (confidence: low) [0x008591e0]
    void Advance(void* pArg1, void* pArg2, void* pArg3, const float* pTime);

    char m_pad04[0xc];
    // src: GUESS (confidence: low)
    float m_fTime;                      // +0x10
    int m_i14;
    // src: GUESS (confidence: low)
    TrackEvent_008591e0* m_pEvents;     // +0x18
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEvents;         // +0x1c
};

void EventTrack_008591e0::Advance(void* pArg1, void* pArg2, void* pArg3, const float* pTime)
{
    if (!m_pEvents)
        return;
    float fNow = *pTime;
    float fPrev = m_fTime;
    if (fPrev > fNow)
    {
        Restart();
        fPrev = 0.0f;
    }
    m_fTime = *pTime;
    for (unsigned int i = 0; i < m_uiNumEvents; ++i)
    {
        TrackEvent_008591e0& kEvent = m_pEvents[i];
        if (kEvent.m_fEnd >= fPrev && fNow > kEvent.m_fStart)
            FireEvent(kEvent.m_iId, pArg1, pArg2, pArg3, pTime);
    }
}
