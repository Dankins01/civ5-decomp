// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Moves an actor on by a time, in steps of a fixed length and a last shorter one.
// src: GUESS (confidence: low)
struct Actor_007fc380
{
    // src: GUESS (confidence: low)
    char m_ac000[0x270];
    // src: GUESS (confidence: low)
    void (*m_pfnStep)(Actor_007fc380* pkActor, float fTime);
};
// src: GUESS (confidence: low) [0x00801360]
void Advance_00801360(Actor_007fc380* pkActor, float fTime);
// src: GUESS (confidence: low) [0x00803190]
void Blend_00803190(Actor_007fc380* pkActor);
// src: GUESS (confidence: low) [0x00804000]
void Finish_00804000(Actor_007fc380* pkActor);

// src: GUESS (confidence: low) [0x007fc380]
void MoveInSteps_007fc380(Actor_007fc380* pkActor, float fTime, float fStep)
{
    float fDone = 0.0f;
    while ((double)fDone <= (double)fTime)
    {
        Advance_00801360(pkActor, fStep);
        Blend_00803190(pkActor);
        Finish_00804000(pkActor);
        if (pkActor->m_pfnStep)
            pkActor->m_pfnStep(pkActor, fStep);
        fDone = fDone + fStep;
    }
    if ((double)(fDone - fStep) < (double)fTime)
    {
        fStep = fTime - (fDone - fStep);
        Advance_00801360(pkActor, fStep);
        Blend_00803190(pkActor);
        Finish_00804000(pkActor);
        if (pkActor->m_pfnStep)
            pkActor->m_pfnStep(pkActor, fStep);
    }
}
