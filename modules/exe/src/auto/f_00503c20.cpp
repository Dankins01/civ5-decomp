// Waits for an object's jobs to finish, then releases its state and six buffers through the renderer.

// src: GUESS (confidence: medium)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: medium) [0x00468fc0]
    void Wait();
    char m_ac[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_004dc6e0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iState);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dc6e0* g_pRenderer_004dc6e0;

// src: GUESS (confidence: low)
struct Slot_00503c20
{
    int m_iBuffer;  // src: GUESS (confidence: low)
    int m_4;
};

// src: GUESS (confidence: low)
class Object_00503c20
{
public:
    // src: GUESS (confidence: low) [0x00503c20]
    void Release();

    char m_pad000[0xc];
    int m_iState;                // +0x00c, src: GUESS (confidence: low)
    char m_pad010[0x814];
    Slot_00503c20 m_akSlots[6];  // +0x824, src: GUESS (confidence: medium)
    char m_pad854[0x65bc];
    FJobSetImpl m_kJobs;         // +0x6e10, src: GUESS (confidence: medium)
};

void Object_00503c20::Release()
{
    m_kJobs.Wait();
    g_pRenderer_004dc6e0->ReleaseState(m_iState);
    for (int i = 0; i < 6; i++)
        g_pRenderer_004dc6e0->ReleaseBuffer(m_akSlots[i].m_iBuffer);
}
