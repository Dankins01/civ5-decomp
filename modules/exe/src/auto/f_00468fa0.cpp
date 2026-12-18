// Adds a job to this set.

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
};

// src: GUESS (confidence: low) [0x00469180]
void AddJobToSet(void* pJob, FJobSetImpl* pSet, void* pContext, int iFlags);

void FJobSetImpl::AddJob(void* pJob, void* pContext, int iFlags)
{
    AddJobToSet(pJob, this, pContext, iFlags);
}
