// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)
// Advances the owner's track by the given time, then fires the events that are due.

// src: GUESS (confidence: low)
struct TrackState_0080dc60;
// src: GUESS (confidence: low) [0x0080dc60]
void AdvanceTrackTime_0080dc60(TrackState_0080dc60* pTrack, float fTime);

// src: GUESS (confidence: low)
struct EventOwner_0080daa0
{
    // src: GUESS (confidence: low)
    char m_pad000[0x318];
    // src: GUESS (confidence: low)
    TrackState_0080dc60* m_pTrack;
};
// src: GUESS (confidence: low) [0x0080daa0]
void FireTimedEvents_0080daa0(EventOwner_0080daa0* pOwner);

// src: GUESS (confidence: low) [0x0080b740]
void UpdateTrack_0080b740(EventOwner_0080daa0* pOwner, float fTime)
{
    TrackState_0080dc60* pTrack = pOwner->m_pTrack;
    AdvanceTrackTime_0080dc60(pTrack, fTime);
    FireTimedEvents_0080daa0(pOwner);
}
