// c5d-cflags: -/O2 -/Ob1 +/Od
// Starts an animated object over: its pool is laid out again and its animation bound again, keeping
// the first track's low flag. This part of the exe was compiled without optimization.

// src: GUESS (confidence: low)
struct AnimSource_0080e0e0;

// The start of a track.
// src: GUESS (confidence: low)
struct AnimTrack_0080e0e0
{
    // src: GUESS (confidence: low)
    unsigned int m_ui00;
    // src: GUESS (confidence: low)
    AnimSource_0080e0e0* m_pSource;  // +0x04
};

// src: GUESS (confidence: low)
struct Pool_0080e370
{
    char m_pad000[0x310];
    // src: GUESS (confidence: low)
    int m_arg;                       // +0x310
};

// src: GUESS (confidence: low)
struct AnimObject_0080e0e0 : public Pool_0080e370
{
    char m_pad314[4];
    // src: GUESS (confidence: low)
    AnimTrack_0080e0e0* m_pTracks;   // +0x318
};

// src: GUESS (confidence: low) [0x0080e370]
void InitPool_0080e370(Pool_0080e370* pool, int arg);
// src: GUESS (confidence: low) [0x0080e0e0]
void BindAnimation_0080e0e0(AnimObject_0080e0e0* pObject, AnimSource_0080e0e0* pSource);

// src: GUESS (confidence: low) [0x0080e5a0]
void RestartAnimation_0080e5a0(AnimObject_0080e0e0* pObject)
{
    int iArg = pObject->m_arg;
    AnimSource_0080e0e0* pSource = pObject->m_pTracks->m_pSource;
    unsigned int uiActive = pObject->m_pTracks->m_ui00 & 1;
    InitPool_0080e370(pObject, iArg);
    BindAnimation_0080e0e0(pObject, pSource);
    pObject->m_pTracks->m_ui00 |= uiActive;
}
