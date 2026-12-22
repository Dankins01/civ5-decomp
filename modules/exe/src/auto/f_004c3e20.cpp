// src: GUESS (confidence: low)
struct Handle_004c3e20
{
    Handle_004c3e20() {}
    Handle_004c3e20(const Handle_004c3e20& rhs) : m_i0(rhs.m_i0) {}

    int m_i0;  // src: GUESS (confidence: low)
};

// A bound member function: the object and the method to call on it.
// src: GUESS (confidence: low)
class Delegate_004c3e20
{
public:
    // src: GUESS (confidence: low)
    class Target {};
    // src: GUESS (confidence: low)
    typedef void (Target::*Method)(Handle_004c3e20 hOwner, void* pArgs);

    void operator()(Handle_004c3e20 hOwner, void* pArgs) const { (GetTarget()->*GetMethod())(hOwner, pArgs); }

private:
    Target* GetTarget() const { return m_pTarget; }
    Method GetMethod() const { return m_pfnMethod; }

    Target* m_pTarget;   // src: GUESS (confidence: low)
    Method m_pfnMethod;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Call_004c3e20
{
    Call_004c3e20* GetNext() { return (Call_004c3e20*)((char*)this + m_iSize); }
    void Run() { m_kCallback(m_hOwner, m_acArgs); }

    int m_iSize;                     // src: GUESS (confidence: low)
    int m_i04;                       // src: GUESS (confidence: low)
    Handle_004c3e20 m_hOwner;        // src: GUESS (confidence: low)
    int m_i0c;                       // src: GUESS (confidence: low)
    Delegate_004c3e20 m_kCallback;   // src: GUESS (confidence: low)
    int m_i18;                       // src: GUESS (confidence: low)
    int m_i1c;                       // src: GUESS (confidence: low)
    char m_acArgs[4];                // src: GUESS (confidence: low)
};

// Calls of varying size, one after the other.
// src: GUESS (confidence: low)
struct CallQueue_004c3e20
{
    void RunAll()
    {
        if (m_uiUsed)
        {
            Call_004c3e20* p = (Call_004c3e20*)m_pcCalls;
            Call_004c3e20* pEnd = (Call_004c3e20*)(m_pcCalls + m_uiUsed);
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
class CallQueues_004c3e20
{
public:
    // src: GUESS (confidence: low) [0x004c3e20]
    void RunAll();

private:
    enum { NUM_QUEUES = 16 };

    CallQueue_004c3e20 m_akQueues[NUM_QUEUES];  // src: GUESS (confidence: low)
    unsigned int m_bIdle : 1;                   // src: GUESS (confidence: low)
};

// Runs and empties the queues. The flag is off meanwhile.
void CallQueues_004c3e20::RunAll()
{
    m_bIdle = false;
    for (int i = 0; i != NUM_QUEUES; ++i)
        m_akQueues[i].RunAll();
    m_bIdle = true;
}
