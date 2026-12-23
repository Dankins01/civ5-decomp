// c5d-review: how the ring-full test is written; see the note below.
// Queues the current slot of the model-pipeline job ring on the job set and moves to the next
// slot. When the ring is full it goes back to the first slot and waits for the queued jobs.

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
struct Job_004dac40
{
    char m_ab00[0x20];
};

// src: GUESS (confidence: low)
class ModelJobs_004dac40
{
public:
    // src: GUESS (confidence: low) [0x004dac40]
    void SubmitJob();

    char m_ab0000[0x2650];
    // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;           // +0x2650
    // src: GUESS (confidence: low)
    Job_004dac40* m_pNextJob;      // +0x2654
    // src: GUESS (confidence: low)
    Job_004dac40 m_aJobs[0x800];   // +0x2658
};

void ModelJobs_004dac40::SubmitJob()
{
    m_kJobs.AddJob(m_pNextJob,
        (void*)"G:\\BuildAgent\\work\\a44d3f775c9d8d84\\branches\\Civ5Expansion2\\FirePlace\\FireEngine2\\FGXModelPipeline.h", 0);
    ++m_pNextJob;
    // c5d-review: the ring-full test is written on the byte offset rounded down to a whole slot
    // (an and with -32); the plain slot-count form compiles differently.
    if ((int)(((char*)m_pNextJob - (char*)m_aJobs) & ~31) >= 0x10000)
    {
        m_pNextJob = m_aJobs;
        m_kJobs.Wait();
    }
}
