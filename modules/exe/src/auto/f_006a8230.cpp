// src: GUESS (confidence: low)
struct Rect_006a8230 {
    Rect_006a8230() : m_fA(0.0f), m_fB(0.0f), m_fC(0.0f), m_fD(0.0f) {}
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_006a8230 {
public:
    // src: GUESS (confidence: low) [0x00688f10]
    void SetTexture(int iTexture, int iStage);
};
// src: GUESS (confidence: low)
class Bar_006a8230 {
public:
    void Draw(Renderer_006a8230* pkRenderer, const float* pfOffset, const float* pfScale, int iA, int iB);
private:
    // src: GUESS (confidence: low) [0x006a6ed0]
    void DrawBack(Renderer_006a8230* pkRenderer, const float* pfOffset, const float* pfScale, int iA, int iB, Rect_006a8230* pkRect);
    // src: GUESS (confidence: low) [0x0069ad50]
    void DrawChildren(Renderer_006a8230* pkRenderer, const float* pfOffset, const float* pfScale, int iA, int iB);
    int m_ai00[158];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006a8230]
void Bar_006a8230::Draw(Renderer_006a8230* pkRenderer, const float* pfOffset, const float* pfScale, int iA, int iB)
{
    Rect_006a8230 kRect;
    DrawBack(pkRenderer, pfOffset, pfScale, iA, iB, &kRect);
    pkRenderer->SetTexture(m_iTexture, 0);
    DrawChildren(pkRenderer, pfOffset, pfScale, iA, iB);
}
