// Has every owner in the list queue its job on the object's job set (Owner_00536ae0::QueueJob),
// then waits for the set to finish.

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();

    // src: GUESS (confidence: low)
    int m_ai00[2];
};

// src: GUESS (confidence: low)
class Owner_00536ae0
{
public:
    // src: GUESS (confidence: low) [0x00536ae0]
    void QueueJob(FJobSetImpl* pJobs);
};

// src: GUESS (confidence: low)
class JobRunner_00531270
{
public:
    // src: GUESS (confidence: low) [0x00531270]
    void RunJobs();

    // src: GUESS (confidence: low)
    char m_ab0000[0x1ad8];
    // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;
    // src: GUESS (confidence: low)
    Owner_00536ae0** m_apOwners;
    // src: GUESS (confidence: low)
    char m_ab1ae4[0x2318 - 0x1ae4];
    // src: GUESS (confidence: low)
    unsigned int m_uiOwnerCount;
};

void JobRunner_00531270::RunJobs()
{
    for (unsigned int i = 0; i < m_uiOwnerCount; ++i)
        m_apOwners[i]->QueueJob(&m_kJobs);
    m_kJobs.Wait();
}
