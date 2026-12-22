// src: GUESS (confidence: low)
class JobSet_005c8d10 {
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_005c8d10 {
public:
    // src: GUESS (confidence: low) [0x00834cf0]
    void Process();
    int m_ai0[14];  // src: GUESS (confidence: low)
    Batch_005c8d10* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_005c8d10 {
    Batch_005c8d10* m_pkFirst;  // src: GUESS (confidence: low)
    int m_ai4[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batches_005c8d10 {
public:
    // src: GUESS (confidence: low) [0x005c8d10]
    void Process(int iSkip);
private:
    Batch_005c8d10* GetFirst(int i, int j, bool bSkip)
    {
        Batch_005c8d10* pkBatch;
        if (bSkip)
            pkBatch = 0;
        else
            pkBatch = m_akLists[i][j].m_pkFirst;
        return pkBatch;
    }
    unsigned int m_uiLayers;  // src: GUESS (confidence: low)
    int m_ai4[7];  // src: GUESS (confidence: low)
    List_005c8d10 m_akLists[308][2];  // src: GUESS (confidence: low)
    int m_aiLast[4];  // src: GUESS (confidence: low)
    JobSet_005c8d10 m_kJobs;  // src: GUESS (confidence: low)
};

void Batches_005c8d10::Process(int iSkip)
{
    m_kJobs.Wait();
    for (unsigned int i = 0; i < m_uiLayers; ++i)
    {
        for (unsigned int j = 0; j < 2; ++j)
        {
            for (Batch_005c8d10* pkBatch = GetFirst(i, j, iSkip != 0); pkBatch; pkBatch = pkBatch->m_pkNext)
                pkBatch->Process();
        }
    }
}
