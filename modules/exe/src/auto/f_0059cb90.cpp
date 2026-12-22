// src: GUESS (confidence: low)
struct Handle_0059cb90
{
    Handle_0059cb90() {}
    Handle_0059cb90(const Handle_0059cb90& rhs) : m_i0(rhs.m_i0), m_i1(rhs.m_i1) {}

    int m_i0;  // src: GUESS (confidence: low)
    int m_i1;  // src: GUESS (confidence: low)
};

// A bound member function: the object and the method to call on it.
// src: GUESS (confidence: low)
class Delegate_0059cb90
{
public:
    // src: GUESS (confidence: low)
    class Target {};
    // src: GUESS (confidence: low)
    typedef void (Target::*Method)(Handle_0059cb90 hOwner, void* pArgs);

    void operator()(Handle_0059cb90 hOwner, void* pArgs) const { (GetTarget()->*GetMethod())(hOwner, pArgs); }

private:
    Target* GetTarget() const { return m_pTarget; }
    Method GetMethod() const { return m_pfnMethod; }

    Target* m_pTarget;   // src: GUESS (confidence: low)
    Method m_pfnMethod;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Call_0059cb90
{
    Call_0059cb90* GetNext() { return (Call_0059cb90*)((char*)this + m_iSize); }
    void Run() { m_kCallback(m_hOwner, m_acArgs); }

    int m_iSize;                     // src: GUESS (confidence: low)
    int m_i04;                       // src: GUESS (confidence: low)
    Handle_0059cb90 m_hOwner;        // src: GUESS (confidence: low)
    Delegate_0059cb90 m_kCallback;   // src: GUESS (confidence: low)
    int m_i18;                       // src: GUESS (confidence: low)
    int m_i1c;                       // src: GUESS (confidence: low)
    char m_acArgs[4];                // src: GUESS (confidence: low)
};

// Calls of varying size, one after the other.
// src: GUESS (confidence: low)
struct CallQueue_0059cb90
{
    __forceinline void RunAll()
    {
        if (m_uiUsed)
        {
            Call_0059cb90* p = (Call_0059cb90*)m_pcCalls;
            Call_0059cb90* pEnd = (Call_0059cb90*)(m_pcCalls + m_uiUsed);
            while (p != pEnd)
            {
                p->Run();
                p = p->GetNext();
            }
            m_uiUsed = 0;
        }
    }

    unsigned int m_uiUsed;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char* m_pcCalls;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CallQueues_0059cb90
{
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();

private:
    enum { NUM_QUEUES = 16 };

    CallQueue_0059cb90 m_akQueues[NUM_QUEUES];  // src: GUESS (confidence: low)
    unsigned int m_bIdle : 1;                   // src: GUESS (confidence: low)
};

// Runs and empties the queues. The flag is off meanwhile.
void CallQueues_0059cb90::RunAll()
{
    m_bIdle = false;
    for (int i = 0; i != NUM_QUEUES; ++i)
        m_akQueues[i].RunAll();
    m_bIdle = true;
}
