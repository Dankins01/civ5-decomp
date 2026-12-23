// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Shader_0057e880 {
    Shader_0057e880(void* pData) : m_pData(pData) {}
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0057cef0]
void SetColor_0057e880(const Shader_0057e880& kShader, float fR, float fG, float fB);
// src: GUESS (confidence: low) [0x0057d270]
void SetBlur_0057e880(const Shader_0057e880& kShader, float fScale, int iWidth, int iHeight);
// src: GUESS (confidence: low)
class Blur_0057e880 {
public:
    void Setup();
private:
    int m_ai00[6141];  // src: GUESS (confidence: low)
    int m_aiFirst[15];  // src: GUESS (confidence: low)
    int m_aiSecond[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0057e880]
void Blur_0057e880::Setup()
{
    SetColor_0057e880(Shader_0057e880(m_aiSecond), 1.0f, 1.0f, 0.5f);
    SetBlur_0057e880(Shader_0057e880(m_aiFirst), 1.05f, 6, 8);
}
