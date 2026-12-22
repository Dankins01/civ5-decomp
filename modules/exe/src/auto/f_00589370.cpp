// src: GUESS (confidence: low)
struct Camera_00589370 {
    int m_ai0[54];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00589370 {
public:
    // src: GUESS (confidence: low) [0x005846e0]
    void Draw(const Camera_00589370* pkCamera, int iTarget, int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class View_00589370 {
public:
    // src: GUESS (confidence: low) [0x00589370]
    void Draw(int iFirst, int iSecond);
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
    Renderer_00589370 m_kRenderer;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x67cb];  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    Camera_00589370 m_kCamera;  // src: GUESS (confidence: low)
    Camera_00589370 m_kFreeCamera;  // src: GUESS (confidence: low)
    bool m_bFreeCamera;  // src: GUESS (confidence: low)
};

void View_00589370::Draw(int iFirst, int iSecond)
{
    m_kRenderer.Draw(m_bFreeCamera ? &m_kFreeCamera : &m_kCamera, m_iTarget, iFirst, iSecond);
}
