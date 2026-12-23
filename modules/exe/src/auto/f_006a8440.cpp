// src: GUESS (confidence: low)
class Renderer_006a8440 {
public:
    // src: GUESS (confidence: low) [0x00689340]
    void SetMode(int iMode, int iValue);
};
// src: GUESS (confidence: low)
struct Rect_006a8440 {
    Rect_006a8440() : m_fLeft(0.0f), m_fTop(0.0f), m_fRight(0.0f), m_fBottom(0.0f) {}
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fRight;  // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Bar_006a8440 {
public:
    void Draw(Renderer_006a8440* pkRenderer, const float* pfFirst, const float* pfSecond, int iText, int iFlags);
private:
    // src: GUESS (confidence: low) [0x006a6ed0]
    void DrawBack(Renderer_006a8440* pkRenderer, const float* pfFirst, const float* pfSecond, const float* pfScale, int iFlags, Rect_006a8440* pkRect);
    // src: GUESS (confidence: low) [0x0069b100]
    void DrawText(Renderer_006a8440* pkRenderer, const float* pfFirst, const float* pfSecond, int iText, int iFlags);
    int m_ai00[158];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006a8440]
void Bar_006a8440::Draw(Renderer_006a8440* pkRenderer, const float* pfFirst, const float* pfSecond, int iText, int iFlags)
{
    float fScale = 1.0f;
    Rect_006a8440 kRect;
    DrawBack(pkRenderer, pfFirst, pfSecond, &fScale, iFlags, &kRect);
    pkRenderer->SetMode(m_iMode, 2);
    DrawText(pkRenderer, pfFirst, pfSecond, iText, iFlags);
}
