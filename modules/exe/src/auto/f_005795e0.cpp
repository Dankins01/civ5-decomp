// c5d-cflags: -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct Params_00821c40
{
    float a, b, c, d, e, f;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Queue_005795e0
{
public:
    // src: GUESS (confidence: low) [0x00821c40]
    void SetParams(int iId, const Params_00821c40* pParams);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_005795e0* g_pQueue_005795e0;

// src: GUESS (confidence: low)
class Unk_005795e0
{
public:
    // src: GUESS (confidence: low) [0x005795e0]
    void SetRect(float fA, float fB, float fC, float fD);

private:
    int m_ai00[8];             // src: GUESS (confidence: low)
    int m_iId;                 // src: GUESS (confidence: low)
    Params_00821c40 m_kParams;  // src: GUESS (confidence: low)
};

void Unk_005795e0::SetRect(float fA, float fB, float fC, float fD)
{
    Params_00821c40 kParams = { fA, fB, fC, fD, 0.0f, 1.0f };
    m_kParams = kParams;
    g_pQueue_005795e0->SetParams(m_iId, &kParams);
}
