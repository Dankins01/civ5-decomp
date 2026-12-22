struct Context_00827220;
// src: GUESS (confidence: low) [0x02ea1444]
extern Context_00827220* g_pkContext_00827220;
struct Layer_00827220;
// src: GUESS (confidence: low)
class Device_00827220 {
public:
    // src: GUESS (confidence: low) [0x00827220]
    void DrawAll(int iFrame);
private:
    // src: GUESS (confidence: low) [0x00825ee0]
    void Draw(int iFlags, Layer_00827220* pkLayer, int iFirst, int iSecond, Context_00827220* pkContext, int iFrame);
    int m_ai0[0x46c / 4];  // src: GUESS (confidence: low)
    Layer_00827220* m_apkLayers[0x8001];  // src: GUESS (confidence: low)
    int m_aiFirst[0x4001];  // src: GUESS (confidence: low)
    unsigned int m_uiLayers;  // src: GUESS (confidence: low)
};

void Device_00827220::DrawAll(int iFrame)
{
    for (unsigned int i = 0; i < m_uiLayers; ++i)
        Draw(0, m_apkLayers[i], m_aiFirst[i], m_aiFirst[i + 1], g_pkContext_00827220, iFrame);
}
