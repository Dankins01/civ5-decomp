// src: GUESS (confidence: low)
class Handler_0087df40
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual int Notify();
};

// src: GUESS (confidence: low)
struct Manager_0087df40
{
    char m_pad0[0x9c];
    // src: GUESS (confidence: low)
    Handler_0087df40* m_handler;
};

// src: GUESS (confidence: low) [0x0606baf0]
extern Manager_0087df40* g_manager_0606baf0;

// src: GUESS (confidence: low)
class RefCounted_0087df40
{
public:
    virtual ~RefCounted_0087df40();

    void DecRef()
    {
        if (--m_refCount <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_refCount;
};

// src: GUESS (confidence: low)
struct RefPtr_0087df40
{
    RefPtr_0087df40() : m_ptr(0) {}

    void Release()
    {
        if (m_ptr)
        {
            m_ptr->DecRef();
            m_ptr = 0;
        }
    }

    RefCounted_0087df40* m_ptr;
};

// src: GUESS (confidence: low)
class TexTransform_0087df40
{
public:
    TexTransform_0087df40();
    // Notifies the global manager's handler (slot 16), then resets.
    // src: GUESS (confidence: low) [0x0087df40]
    void NotifyAndReset();

    void Reset()
    {
        m_values[0] = 0.0f;
        m_values[1] = 0.0f;
        m_values[2] = 0.0f;
        m_values[3] = 0.0f;
        m_values[4] = 1.0f;
        m_values[5] = 0.0f;
        m_values[6] = 0.0f;
        m_values[7] = 0.0f;
        m_values[8] = 1.0f;
        m_source.Release();
    }

    // src: GUESS (confidence: low)
    float m_values[9];
    // src: GUESS (confidence: low)
    RefPtr_0087df40 m_source;   // +0x24
};

void TexTransform_0087df40::NotifyAndReset()
{
    g_manager_0606baf0->m_handler->Notify();
    Reset();
}
