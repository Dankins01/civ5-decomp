// Starts a new step at the given time: remembers the previous time, resets the per-step
// buffers and the command list, then refreshes the three layers.

// src: GUESS (confidence: low)
class Buffer_004c3dd0
{
public:
    // src: GUESS (confidence: low) [0x004c3dd0]
    void Reset();

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
};

// src: GUESS (confidence: low)
class Pool_004c3e20
{
public:
    // src: GUESS (confidence: low) [0x004c3e20]
    void Reset();

    // src: GUESS (confidence: low)
    char m_pad00[0xc4];
};

// The per-step scratch state.
// src: GUESS (confidence: low)
struct StepState_005ca080
{
    // src: GUESS (confidence: low)
    void Reset()
    {
        m_kBuffer.Reset();
        m_kPool.Reset();
        m_kBuffer2.Reset();
    }

    // src: GUESS (confidence: low)
    Buffer_004c3dd0 m_kBuffer;    // +0x00
    // src: GUESS (confidence: low)
    Pool_004c3e20 m_kPool;        // +0x10
    // src: GUESS (confidence: low)
    Buffer_004c3dd0 m_kBuffer2;   // +0xd4
};

// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};

// src: GUESS (confidence: low)
class Stepper_005ca080
{
public:
    // src: GUESS (confidence: low) [0x005c8250]
    void RefreshLayer(int iLayer);

    // src: GUESS (confidence: low) [0x005ca080]
    void BeginStep(float fTime);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    StepState_005ca080 m_kState;  // +0x04
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kCommands; // +0xe8
    // src: GUESS (confidence: low)
    char m_padE9[0x19324 - 0xe9];
    // src: GUESS (confidence: low)
    float m_fPrevTime;            // +0x19324
    // src: GUESS (confidence: low)
    float m_fTime;                // +0x19328
};

void Stepper_005ca080::BeginStep(float fTime)
{
    m_fPrevTime = m_fTime;
    m_fTime = fTime;
    m_kState.Reset();
    m_kCommands.Clear();
    RefreshLayer(0);
    RefreshLayer(1);
    RefreshLayer(2);
}
