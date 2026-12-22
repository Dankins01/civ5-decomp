// c5d-cflags: -/EHsc -/GL
// TBB's check for parallel_sort: looks for a pair of 16-byte elements that is out of order and cancels the search when
// one is found.

// src: GUESS (confidence: low)
class TaskContext_00591400
{
public:
    // src: GUESS (confidence: low) [0x00404eb0]
    bool IsCancelled() const;
    // src: GUESS (confidence: low) [0x00404e60]
    bool Cancel();
};
// src: GUESS (confidence: low)
struct TaskPrefix_00591400
{
    TaskContext_00591400* m_pContext;  // src: GUESS (confidence: low)
    int m_aiPad04[7];
};
// src: GUESS (confidence: low)
class Task_00591400
{
public:
    // src: GUESS (confidence: low) [0x00404f40]
    static Task_00591400& self();
    // src: GUESS (confidence: low)
    __forceinline TaskPrefix_00591400& prefix() { return ((TaskPrefix_00591400*)this)[-1]; }
};

// src: GUESS (confidence: low)
struct Elem_00591400
{
    unsigned int m_uiMajor;  // src: GUESS (confidence: low)
    unsigned int m_uiMinor;  // src: GUESS (confidence: low)
    int m_08;
    int m_0c;
};
// src: GUESS (confidence: low)
struct Range_00591400
{
    Elem_00591400* m_pEnd;    // src: GUESS (confidence: low)
    Elem_00591400* m_pBegin;  // src: GUESS (confidence: low)
    unsigned int m_uiGrain;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline bool Less_00591400(const Elem_00591400& a, const Elem_00591400& b)
{
    if (a.m_uiMajor == b.m_uiMajor)
        return a.m_uiMinor < b.m_uiMinor;
    return a.m_uiMajor < b.m_uiMajor;
}

// src: GUESS (confidence: low)
class PretestBody_00591400
{
public:
    // src: GUESS (confidence: low) [0x00591400]
    void operator()(const Range_00591400& kRange) const;
};

void PretestBody_00591400::operator()(const Range_00591400& kRange) const
{
    Task_00591400& kTask = Task_00591400::self();
    Elem_00591400* pEnd = kRange.m_pEnd;
    int i = 0;
    for (Elem_00591400* p = kRange.m_pBegin; p != pEnd; ++p, ++i)
    {
        if (i % 64 == 0 && kTask.prefix().m_pContext->IsCancelled())
            break;
        if (Less_00591400(*p, *(p - 1)))
        {
            kTask.prefix().m_pContext->Cancel();
            break;
        }
    }
}
