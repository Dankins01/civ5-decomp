// Adds a job to the owner's job set, when there is one.

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
};

// src: GUESS (confidence: low)
struct Owner_0059f620
{
    // src: GUESS (confidence: low) [0x0059f620]
    void AddExternalJob(void* pJob);

    // src: GUESS (confidence: low)
    char m_pad0000[0x2adc];
    // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;
};

void Owner_0059f620::AddExternalJob(void* pJob)
{
    if (pJob)
        m_kJobs.AddJob(pJob, (void*)"External Job", 0);
}
