// Points the owner's job back at the owner, then adds the job to the given job set.

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
};

// src: EXE [0x00958068]
extern const char g_szFile_00958068[];

// src: GUESS (confidence: low)
struct Owner_00536ae0
{
    // src: GUESS (confidence: low) [0x00536ae0]
    void QueueJob(FJobSetImpl* pJobs);

    // src: GUESS (confidence: low)
    char m_pad000[0x1e4];
    // src: GUESS (confidence: low)
    char m_aJob[0x10];
    // src: GUESS (confidence: low)
    Owner_00536ae0* m_pJobOwner;
};

void Owner_00536ae0::QueueJob(FJobSetImpl* pJobs)
{
    m_pJobOwner = this;
    pJobs->AddJob(m_aJob, (void*)g_szFile_00958068, 0);
}
