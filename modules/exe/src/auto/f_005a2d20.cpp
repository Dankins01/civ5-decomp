// src: GUESS (confidence: low)
struct Pass_005a2d20 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_ai8[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_005a2d20 {
public:
    // src: GUESS (confidence: low) [0x005a1e10]
    void Draw(int iFlags, int iView, int iPass, int iFirst, int iC, int iD, int iE, const char* szName);
private:
    int m_ai0[24312];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_005a2d20 {
public:
    // src: GUESS (confidence: low) [0x005a2d20]
    void DrawShadow(int iView);
private:
    int m_ai0[103];  // src: GUESS (confidence: low)
    Renderer_005a2d20 m_kRenderer;  // src: GUESS (confidence: low)
    Pass_005a2d20* m_pkPasses;  // src: GUESS (confidence: low)
    int m_ai17D80[16];  // src: GUESS (confidence: low)
    int m_iEnabled;  // src: GUESS (confidence: low)
    int m_ai17DC4[8];  // src: GUESS (confidence: low)
    int m_iPass;  // src: GUESS (confidence: low)
};

void Effects_005a2d20::DrawShadow(int iView)
{
    if (m_iEnabled && m_pkPasses[m_iPass].m_iCount)
        m_kRenderer.Draw(1, iView, 8, 1, 0, 0, -1, "VisFXShadow");
}
