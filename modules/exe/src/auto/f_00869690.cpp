// src: GUESS (confidence: low)
struct UnkStateOwner_0089a880;
// src: GUESS (confidence: low)
struct Outer_00800980;

// src: GUESS (confidence: low) [0x00800910]
void SyncState_0089a880(UnkStateOwner_0089a880* p);
// src: GUESS (confidence: low) [0x00800930]
void AdvanceState_0089a8a0(UnkStateOwner_0089a880* p);
// src: GUESS (confidence: low) [0x00800980]
int GetInnerValue_00800980(Outer_00800980* p);
// src: GUESS (confidence: low) [0x007fcc60]
void SetFloat_00896bd0(void* p, float v);
// src: GUESS (confidence: low) [0x007fcc90]
float GetFloat_00896c00(void* p);

// src: GUESS (confidence: low) [0x00869690]
void AddToAllFloats_00869690(UnkStateOwner_0089a880* owner, float value)
{
    if (!owner)
        return;
    SyncState_0089a880(owner);
    for (int cur = GetInnerValue_00800980((Outer_00800980*)owner); cur; cur = GetInnerValue_00800980((Outer_00800980*)owner))
    {
        SetFloat_00896bd0((void*)cur, GetFloat_00896c00((void*)cur) + value);
        AdvanceState_0089a8a0(owner);
    }
}
