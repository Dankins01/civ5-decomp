// src: GUESS (confidence: low)
struct Batch_00505240 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00505240 {
public:
    // src: GUESS (confidence: low) [0x00504980]
    void Draw(int iFirst, int iPass, int iThird, int iFourth, int iFifth, int iSixth, int iFlags, const char* szName);
};
// src: GUESS (confidence: low)
class Units_00505240 {
public:
    // src: GUESS (confidence: low) [0x00505240]
    void DrawFailedDepth(int iPass);
private:
    unsigned char m_pad[0xc04];  // src: GUESS (confidence: low)
    Batch_00505240* m_pkBatch;  // src: GUESS (confidence: low)
    int m_aiC08[38];  // src: GUESS (confidence: low)
    Renderer_00505240 m_kRenderer;  // src: GUESS (confidence: low)
};

void Units_00505240::DrawFailedDepth(int iPass)
{
    if (m_pkBatch->m_iCount)
        m_kRenderer.Draw(0, iPass, 8, 11, 0, 0, 16, "UnitsZFail");
}
