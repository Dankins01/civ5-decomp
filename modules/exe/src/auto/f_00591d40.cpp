// c5d-cflags: -/EHsc -/GL +/GS-
// Runs a number of jobs for this object at the same time and waits for them to finish.
#include <malloc.h>
#include <new>

// src: GUESS (confidence: low)
class JobSet_00591d40
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    JobSet_00591d40();
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_00591d40();
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Runner_00591d40;
// src: GUESS (confidence: low)
class JobBase_00591d40
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_00591d40() : m_i04(0) {}
    virtual void Run();  // src: GUESS (confidence: low)
    int m_i04;
    int m_ai08[2];
};
// src: GUESS (confidence: low)
class Job_00591d40 : public JobBase_00591d40
{
public:
    virtual void Run();       // src: GUESS (confidence: low)
    Runner_00591d40* m_pRunner;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiIndex;      // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Runner_00591d40
{
public:
    // src: GUESS (confidence: low) [0x00591d40]
    void RunJobs(unsigned int uiCount, void* pContext);
    int m_iDone;  // src: GUESS (confidence: low)
};

void Runner_00591d40::RunJobs(unsigned int uiCount, void* pContext)
{
    Job_00591d40* pJobs = (Job_00591d40*)_alloca(uiCount * sizeof(Job_00591d40));
    m_iDone = 0;
    JobSet_00591d40 kSet;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        new (&pJobs[i]) Job_00591d40;
        pJobs[i].m_pRunner = this;
        pJobs[i].m_uiIndex = i;
        kSet.AddJob(&pJobs[i], pContext, 0);
    }
    kSet.Wait();
}
