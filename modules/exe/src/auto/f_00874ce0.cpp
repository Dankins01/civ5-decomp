// Starts an object unless it is already active.
// src: GUESS (confidence: low)
struct Child_00874ce0
{
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
};

// src: GUESS (confidence: low)
class Host_00874ce0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)
    virtual void v1();  // src: GUESS (confidence: low)
    virtual void v2();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Restart();
    virtual void v4();  // src: GUESS (confidence: low)
    virtual void v5();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool IsActive();

    // src: GUESS (confidence: low)
    int m_iState;
    char m_pad08[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
    char m_pad19[0xf];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bEnabled;
    char m_pad29[0x23];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Child_00874ce0* m_pChild;

    // src: GUESS (confidence: low) [0x00874ce0]
    void Start();
};

void Host_00874ce0::Start()
{
    if (!IsActive())
    {
        m_bEnabled = true;
        if (m_iState == 2 || m_iState == 3)
        {
            if (m_pChild)
            {
                m_pChild->Reset();
                m_pChild->Start(1);
            }
        }
    }
    else if (m_ucFlags & 0x20)
        Restart();
}
