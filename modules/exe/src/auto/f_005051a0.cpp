// src: GUESS (confidence: low)
class Calls_005051a0 {
public:
    // src: GUESS (confidence: low) [0x00503cc0]
    void RunAll();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queues_005051a0 {
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
private:
    int m_ai0[49];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Renderer_005051a0 {
    void RunAll()
    {
        m_kBefore.RunAll();
        m_kQueues.RunAll();
        m_kAfter.RunAll();
    }
    Calls_005051a0 m_kBefore;  // src: GUESS (confidence: low)
    Queues_005051a0 m_kQueues;  // src: GUESS (confidence: low)
    Calls_005051a0 m_kAfter;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005051a0 {
public:
    // src: GUESS (confidence: low) [0x005051a0]
    void Update(float fTime);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Renderer_005051a0 m_kRenderer;  // src: GUESS (confidence: low)
    int m_aiE8[20084];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    float m_fElapsed;  // src: GUESS (confidence: low)
};

void Scene_005051a0::Update(float fTime)
{
    m_fElapsed = fTime - m_fTime;
    m_fTime = fTime;
    m_kRenderer.RunAll();
}
