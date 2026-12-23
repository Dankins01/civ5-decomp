// c5d-cflags: -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct Color_0057f4d0 {
    Color_0057f4d0(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    Color_0057f4d0(const Color_0057f4d0& kOther) : m_fR(kOther.m_fR), m_fG(kOther.m_fG), m_fB(kOther.m_fB), m_fA(kOther.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0057f4d0 {
public:
    int BeginBatch(void* pFirst, unsigned int uiFirst, unsigned int uiSecond, void* pThird, const char* szName, Color_0057f4d0 kColor, float fDepth, bool bClear, void* pFourth, unsigned int uiLast);
    int Commit();
};
// src: GUESS (confidence: low)
class Blur_0057f4d0 {
public:
    void Draw(int iPass);
private:
    void DrawPass(int iPass, int iStage, int iMode, int iFirst, int iSecond, int iThird);
    int m_ai00[5];  // src: GUESS (confidence: low)
    Queue_0057f4d0* m_pkQueue;  // src: GUESS (confidence: low)
    int m_ai18[15];  // src: GUESS (confidence: low)
    void* m_pTarget;  // src: GUESS (confidence: low)
    int m_ai58[6108];  // src: GUESS (confidence: low)
    unsigned int m_uiState;  // src: GUESS (confidence: low)
};
void Blur_0057f4d0::Draw(int iPass)
{
    m_pkQueue->BeginBatch(m_pTarget, 0, 9, (void*)4, "RenderSkinIrradiance", Color_0057f4d0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, 0, m_uiState);
    DrawPass(iPass, 2, 2, 0, 0, 0);
    DrawPass(iPass, 16, 2, 0, 0, 0);
    m_pkQueue->Commit();
}
