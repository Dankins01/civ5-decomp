// c5d-cflags: -/EHsc -/GL
// Fills in one job for each command list, runs them all and waits for them to finish.

// This file's name, as passed for tracking.
// src: GUESS (confidence: low) [0x009c82dc]
extern const char g_szFile_009c82dc[];

// src: GUESS (confidence: low)
class JobSet_00823aa0
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    JobSet_00823aa0();
    // src: GUESS (confidence: low) [0x00468f80]
    ~JobSet_00823aa0();
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Job_00823aa0
{
    char m_ac00[0x14];
    int m_iFirst;    // +0x14, src: GUESS (confidence: low)
    int m_iEnd;      // +0x18, src: GUESS (confidence: low)
    int m_iList;     // +0x1c, src: GUESS (confidence: low)
    int m_iContext;  // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05c55d40]
extern Job_00823aa0 g_akJobs_05c55d40[];
// src: GUESS (confidence: low) [0x02cd2d84]
extern unsigned int g_uiJobs_02cd2d84;
// src: GUESS (confidence: low) [0x00469180]
void AddJobToSet_00823aa0(Job_00823aa0* pJob, JobSet_00823aa0* pSet, const char* szName, int iFlags);

// src: GUESS (confidence: low)
class Renderer_00823aa0
{
public:
    // src: GUESS (confidence: low) [0x00823aa0]
    void RunJobs(int iContext, int iUnused);
    char m_ac00000[0x46c];
    int m_aiLists[0x8001];     // +0x46c, src: GUESS (confidence: low)
    int m_aiFirst[0x4001];     // +0x20470, src: GUESS (confidence: low)
    unsigned int m_uiCount;    // +0x30474, src: GUESS (confidence: low)
};

void Renderer_00823aa0::RunJobs(int iContext, int iUnused)
{
    JobSet_00823aa0 kSet;
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        int iList = m_aiLists[i];
        Job_00823aa0& kJob = g_akJobs_05c55d40[i];
        kJob.m_iFirst = m_aiFirst[i];
        kJob.m_iEnd = m_aiFirst[i + 1];
        kJob.m_iList = iList;
        kJob.m_iContext = iContext;
        AddJobToSet_00823aa0(&kJob, &kSet, g_szFile_009c82dc, 0);
    }
    g_uiJobs_02cd2d84 = m_uiCount;
    kSet.Wait();
}
