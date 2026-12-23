// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Global_0078fac0 {
    bool IsEnabled(unsigned int uiFlag) const { return (m_uiFlags & uiFlag) != 0; }
    int m_ai00[592];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0078fac0* g_pkGlobal_0078fac0;
// src: GUESS (confidence: low)
class PosterA_0078fac0 {
public:
    // src: GUESS (confidence: low) [0x0078fa30]
    void Stop();
    // src: GUESS (confidence: low) [0x0078fa70]
    void Start();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PosterB_0078fac0 {
public:
    // src: GUESS (confidence: low) [0x0078d9e0]
    void Stop();
    // src: GUESS (confidence: low) [0x0078d6f0]
    void Start();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Switch_0078fac0 {
public:
    void Update();
private:
    void Leave()
    {
        switch (m_iCurrent)
        {
        case 0:
            m_kA.Stop();
            break;
        case 1:
            m_kB.Stop();
            break;
        }
    }
    void Enter()
    {
        switch (m_iCurrent)
        {
        case 0:
            m_kA.Start();
            break;
        case 1:
            m_kB.Start();
            break;
        }
    }
    void Accept() { m_iCurrent = m_iWanted; }
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_iWanted;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    PosterA_0078fac0 m_kA;  // src: GUESS (confidence: low)
    PosterB_0078fac0 m_kB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0078fac0]
void Switch_0078fac0::Update()
{
    if (m_iWanted != m_iCurrent)
    {
        if (g_pkGlobal_0078fac0->m_uiFlags & 0x400)
            Leave();
        Accept();
        if (g_pkGlobal_0078fac0->m_uiFlags & 0x400)
            Enter();
    }
}
