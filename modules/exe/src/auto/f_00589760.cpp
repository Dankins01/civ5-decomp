// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
class Manager_00589760 {
public:
    // src: GUESS (confidence: low) [0x0059c980]
    void Forward();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Manager_00589760 g_kManager_00589760;
// src: GUESS (confidence: low)
class Leader_00589760 {
public:
    // src: GUESS (confidence: low) [0x005859f0]
    void Run();
};
// src: GUESS (confidence: low)
class Part_00589760 {
public:
    // src: GUESS (confidence: low) [0x00595820]
    void Refresh();
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00589760 {
public:
    // src: GUESS (confidence: low) [0x0057a540]
    void Finish();
    // src: GUESS (confidence: low) [0x00580c70]
    void Reset();
    // src: GUESS (confidence: low) [0x00579670]
    void SetFade(float fFade);
    // src: GUESS (confidence: low) [0x005793b0]
    void Apply(Leader_00589760* pkLeader);
    // src: GUESS (confidence: low) [0x0057f100]
    void Prepare(Leader_00589760* pkLeader);
    int m_ai00[6643];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_00589760 {
public:
    void SetLeader(Leader_00589760* pkLeader);
private:
    int m_ai00[16];  // src: GUESS (confidence: low)
    Renderer_00589760 m_kRenderer;  // src: GUESS (confidence: low)
    Leader_00589760* m_pkLeader;  // src: GUESS (confidence: low)
    int m_ai6810[110];  // src: GUESS (confidence: low)
    Part_00589760 m_kPart;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00589760]
void Scene_00589760::SetLeader(Leader_00589760* pkLeader)
{
    g_kManager_00589760.Forward();
    m_kRenderer.Finish();
    if (m_pkLeader && !pkLeader && m_bActive)
    {
        m_bActive = false;
        m_kPart.Refresh();
    }
    m_kRenderer.Reset();
    m_pkLeader = pkLeader;
    if (pkLeader)
    {
        m_kRenderer.SetFade(1.0f);
        m_kRenderer.Apply(m_pkLeader);
        m_kRenderer.Prepare(m_pkLeader);
        m_pkLeader->Run();
    }
}
