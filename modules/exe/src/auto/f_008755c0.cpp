// A sound host's per-frame update: while its child is not in state 1 it just runs Start
// (f_00874ce0.cpp); otherwise it counts its delay down by the time step and, once the delay has
// run out on a host flagged to restart, enables it and restarts the child as Start does.

// src: GUESS (confidence: low)
class Child_00874620
{
public:
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);

    // src: GUESS (confidence: low)
    char m_pad00[0xa8];
    // src: GUESS (confidence: low)
    int m_iState;  // +0xa8
};

// src: GUESS (confidence: low)
class Host_00874ce0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00874ce0]
    void Start();
    // src: GUESS (confidence: low) [0x008755c0]
    void Update(float fTimeStep);

    // src: GUESS (confidence: low)
    int m_iState;  // +0x04
    char m_pad08[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // +0x18
    char m_pad19[0xf];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bEnabled;  // +0x28
    char m_pad29[0x23];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Child_00874620* m_pChild;  // +0x4c
    char m_pad50[0x24];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fDelay;  // +0x74
};

void Host_00874ce0::Update(float fTimeStep)
{
    if (m_pChild->m_iState != 1)
    {
        Start();
        return;
    }
    m_fDelay -= fTimeStep;
    if (m_fDelay <= 0.0f && (m_ucFlags & 0x20))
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
}
