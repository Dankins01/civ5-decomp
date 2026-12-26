// c5d-cflags: -/EHsc -/arch:SSE2
// c5d-review: __declspec(noalias) on the job function: without it stores to locals passed to it come in another order
// Makes a record for a job, last in the list of records, and queues the job with a delegate back to this object.
// src: GUESS (confidence: low)
struct Value_005cb600
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005c88e0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005c88e0() : m_k() {}
    unsigned int m_uiNext;      // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Value_005cb600 m_k;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005cb600
{
public:
    // src: GUESS (confidence: low) [0x005c91a0]
    unsigned int Alloc(const Elem_005c88e0& kElem);
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005cb600
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int PushBack()
    {
        Elem_005c88e0 kElem;
        unsigned int uiNode = m_kPool.Alloc(kElem);
        ++m_uiSize;
        unsigned int uiLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        InsertAfter_005ccf90(uiNode, uiLast);
        return uiNode;
    }
    // src: GUESS (confidence: low) [0x005ccf90]
    void InsertAfter_005ccf90(unsigned int uiNode, unsigned int uiWhere);

    Pool_005cb600 m_kPool;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_005cb600
{
    // src: GUESS (confidence: low)
    __forceinline explicit Handle_005cb600(unsigned int uiNode) : m_uiNode(uiNode) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_005cb600(const Handle_005cb600& kOther) : m_uiNode(kOther.m_uiNode) {}
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
};
class __single_inheritance Jobs_005cb600;
// src: GUESS (confidence: low)
struct JobDelegate_005cb600
{
    Jobs_005cb600* m_pTarget;                    // src: GUESS (confidence: low)
    void (Jobs_005cb600::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class JobQueue_005cb600
{
public:
    // src: GUESS (confidence: low) [0x005c89a0]
    __declspec(noalias) void Add_005c89a0(Handle_005cb600 kHandle, int iJob, const JobDelegate_005cb600& kDone,
                                          int iA, int iQueue);
    int m_ai00[0x2cd];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Jobs_005cb600
{
public:
    // src: GUESS (confidence: low) [0x005cb600]
    void Start(Handle_005cb600& kHandle, int iJob);
    // src: GUESS (confidence: low) [0x005cb5a0]
    void OnDone_005cb5a0(int iArg);

    int m_i00;                   // src: GUESS (confidence: low)
    JobQueue_005cb600 m_kQueue;  // src: GUESS (confidence: low)
    List_005cb600 m_kRecords;    // +0xb38, src: GUESS (confidence: low)
};

void Jobs_005cb600::Start(Handle_005cb600& kHandle, int iJob)
{
    kHandle.m_uiNode = m_kRecords.PushBack();
    {
    JobDelegate_005cb600 kDone;
    kDone.m_pfnMethod = &Jobs_005cb600::OnDone_005cb5a0;
    kDone.m_pTarget = this;
    m_kQueue.Add_005c89a0(kHandle, iJob, kDone, 0, 0);
    }
}
