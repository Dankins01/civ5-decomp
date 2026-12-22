// src: GUESS (confidence: low)
class Engine_0078dac0 {
public:
    // src: GUESS (confidence: low) [0x0086c580]
    bool IsPaused() const;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0078dac0* g_pkEngine_0078dac0;

// src: GUESS (confidence: low)
class View_0078dac0 {
public:
    // src: GUESS (confidence: low) [0x0078dac0]
    void Update(bool bForce);
private:
    // src: GUESS (confidence: low) [0x00789580]
    bool UpdateInput();
    // src: GUESS (confidence: low) [0x00785c00]
    bool UpdateScene();
    // src: GUESS (confidence: low) [0x0078ae50]
    void Draw();
    // src: GUESS (confidence: low) [0x0078d360]
    void DrawOverlay();
    int m_ai0[20];  // src: GUESS (confidence: low)
    bool m_b50;  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
    int m_ai54[555];  // src: GUESS (confidence: low)
    void* m_pkOverlay;  // src: GUESS (confidence: low)
};

void View_0078dac0::Update(bool bForce)
{
    UpdateInput();
    bool bChanged = UpdateScene();
    bChanged |= bForce;
    if (!bChanged)
        return;
    if (m_bHidden || g_pkEngine_0078dac0->IsPaused())
        return;
    if (!m_pkOverlay)
        Draw();
    else
        DrawOverlay();
}
