// Queues the current slot of another model-pipeline job ring (0x2c-byte jobs, see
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
struct Job_005c8000
{
    char m_ab00[0x2c];
};

// src: GUESS (confidence: low)
class ModelJobs_005c8000
{
public:
    // src: GUESS (confidence: low) [0x005c8000]
    void SubmitJob();

    char m_ab0000[0x26b0];
    // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;           // +0x26b0
    // src: GUESS (confidence: low)
    Job_005c8000* m_pNextJob;      // +0x26b4
    // src: GUESS (confidence: low)
    Job_005c8000 m_aJobs[0x800];   // +0x26b8
};

void ModelJobs_005c8000::SubmitJob()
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
