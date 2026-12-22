// src: GUESS (confidence: low) [0x00c1649a]
extern bool g_bEnabled_00589b90;
// src: GUESS (confidence: low) [0x00c164ac]
extern float g_fOffset_00589b90;
// src: GUESS (confidence: low) [0x00c164b0]
extern float g_fAspect_00589b90;

// src: GUESS (confidence: low)
class Renderer_00589b90 {
public:
    // src: GUESS (confidence: low) [0x00583610]
    void Enable(bool bEnabled);
};
// src: GUESS (confidence: low)
class View_00589b90 {
public:
    // src: GUESS (confidence: low) [0x00589b90]
    void Reset();
private:
    // src: GUESS (confidence: low) [0x005894b0]
    void SetShape(float fOffset, float fAspect);
    int m_ai0[16];  // src: GUESS (confidence: low)
    Renderer_00589b90 m_kRenderer;  // src: GUESS (confidence: low)
};

void View_00589b90::Reset()
{
    m_kRenderer.Enable(g_bEnabled_00589b90);
    SetShape(g_fOffset_00589b90, g_fAspect_00589b90);
}
