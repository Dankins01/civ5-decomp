// c5d-cflags: -/EHsc +/GS-
// Runs a number of jobs over this object in one job set and waits for all of them. The jobs live
// on the stack.
#include <malloc.h>
#include <new>

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    FJobSetImpl();
    // src: GUESS (confidence: low) [0x00468f80]
    ~FJobSetImpl();
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    // src: GUESS (confidence: low)
    int m_value;
};

// src: GUESS (confidence: low)
class Splitter_00591cc0;

// src: GUESS (confidence: low)
class FJob_00591cc0
{
public:
    // src: GUESS (confidence: low)
    FJob_00591cc0() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Execute() = 0;

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// src: GUESS (confidence: low) [0x0095f414]
class Job_00591cc0 : public FJob_00591cc0
{
public:
    // src: GUESS (confidence: low)
    virtual void Execute();

    // src: GUESS (confidence: low)
    Splitter_00591cc0* m_pOwner;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
};

// src: GUESS (confidence: low)
class Splitter_00591cc0
{
public:
    // src: GUESS (confidence: low) [0x00591cc0]
    void Run(unsigned int uiNumJobs, void* pContext);

    // src: GUESS (confidence: low)
    int m_iDone;
};

void Splitter_00591cc0::Run(unsigned int uiNumJobs, void* pContext)
{
    Job_00591cc0* pJobs = (Job_00591cc0*)_alloca(uiNumJobs * sizeof(Job_00591cc0));
    m_iDone = 0;
    FJobSetImpl kSet;
    for (unsigned int i = 0; i < uiNumJobs; ++i)
    {
        new (&pJobs[i]) Job_00591cc0;
        pJobs[i].m_pOwner = this;
        pJobs[i].m_uiIndex = i;
        kSet.AddJob(&pJobs[i], pContext, 0);
    }
    kSet.Wait();
}
