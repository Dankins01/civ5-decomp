// Queues the current slot of another model-pipeline job ring (0x18-byte jobs, see
// f_004dac40.cpp) on the job set and moves to the next slot. When the ring is full it goes back
// to the first slot and waits for the queued jobs.

// Declared as in f_004dac40.cpp.
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    int m_i00;
};

// src: GUESS (confidence: low)
struct Job_00502d00
{
    char m_ab00[0x18];
};

// src: GUESS (confidence: low)
class ModelJobs_00502d00
{
public:
    // src: GUESS (confidence: low) [0x00502d00]
    void SubmitJob();

    char m_ab0000[0x6e10];
    // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;           // +0x6e10
    // src: GUESS (confidence: low)
    Job_00502d00* m_pNextJob;      // +0x6e14
    // src: GUESS (confidence: low)
    Job_00502d00 m_aJobs[0x800];   // +0x6e18
};

void ModelJobs_00502d00::SubmitJob()
{
    m_kJobs.AddJob(m_pNextJob,
        (void*)"G:\\BuildAgent\\work\\a44d3f775c9d8d84\\branches\\Civ5Expansion2\\FirePlace\\FireEngine2\\FGXModelPipeline.h", 0);
    ++m_pNextJob;
    if (m_pNextJob - m_aJobs >= 0x800)
    {
        m_pNextJob = m_aJobs;
        m_kJobs.Wait();
    }
}
