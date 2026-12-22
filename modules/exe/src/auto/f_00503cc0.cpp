// src: GUESS (confidence: low)
struct Handle_00503cc0
{
    Handle_00503cc0() {}
    Handle_00503cc0(const Handle_00503cc0& rhs) : m_i0(rhs.m_i0), m_i1(rhs.m_i1) {}

    int m_i0;  // src: GUESS (confidence: low)
    int m_i1;  // src: GUESS (confidence: low)
};

// A bound member function: the object and the method to call on it.
// src: GUESS (confidence: low)
class Delegate_00503cc0
{
public:
    // src: GUESS (confidence: low)
    class Target {};
    // src: GUESS (confidence: low)
    typedef void (Target::*Method)(Handle_00503cc0 hOwner, void* pArgs);

    void operator()(Handle_00503cc0 hOwner, void* pArgs) const { (GetTarget()->*GetMethod())(hOwner, pArgs); }

private:
    Target* GetTarget() const { return m_pTarget; }
    Method GetMethod() const { return m_pfnMethod; }

    Target* m_pTarget;   // src: GUESS (confidence: low)
    Method m_pfnMethod;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Call_00503cc0
{
    Call_00503cc0* GetNext() { return (Call_00503cc0*)((char*)this + m_iSize); }
    void Run() { m_kCallback(m_hOwner, m_acArgs); }

    int m_iSize;                     // src: GUESS (confidence: low)
    int m_i04;                       // src: GUESS (confidence: low)
    Handle_00503cc0 m_hOwner;        // src: GUESS (confidence: low)
    Delegate_00503cc0 m_kCallback;   // src: GUESS (confidence: low)
    int m_i18;                       // src: GUESS (confidence: low)
    int m_i1c;                       // src: GUESS (confidence: low)
    char m_acArgs[4];                // src: GUESS (confidence: low)
};

// Calls of varying size, one after the other.
// src: GUESS (confidence: low)
struct CallQueue_00503cc0
{
    __forceinline void RunAll()
    {
        if (m_uiUsed)
        {
            Call_00503cc0* p = (Call_00503cc0*)m_pcCalls;
            Call_00503cc0* pEnd = (Call_00503cc0*)(m_pcCalls + m_uiUsed);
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
class CallQueues_00503cc0
{
public:
    // src: GUESS (confidence: low) [0x00503cc0]
    void RunAll();

private:
    enum { NUM_QUEUES = 1 };

    CallQueue_00503cc0 m_akQueues[NUM_QUEUES];  // src: GUESS (confidence: low)
    unsigned int m_bIdle : 1;                   // src: GUESS (confidence: low)
};

// Runs and empties the queues. The flag is off meanwhile.
void CallQueues_00503cc0::RunAll()
{
    m_bIdle = false;
    for (int i = 0; i != NUM_QUEUES; ++i)
        m_akQueues[i].RunAll();
    m_bIdle = true;
}
