// src: GUESS (confidence: low)
class Renderer_005051f0 {
public:
    // src: GUESS (confidence: low) [0x00504980]
    void Create(int iKind, int iCount, int iC, int iD, int iE, int iF, int iG, const char* szName);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_005051f0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iEnabled;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Units_005051f0 {
public:
    // src: GUESS (confidence: low) [0x005051f0]
    void Create(int iCount);
private:
    int m_ai0[769];  // src: GUESS (confidence: low)
    Settings_005051f0* m_pkSettings;  // src: GUESS (confidence: low)
    int m_aiC08[38];  // src: GUESS (confidence: low)
    Renderer_005051f0 m_kRenderer;  // src: GUESS (confidence: low)
};

void Units_005051f0::Create(int iCount)
{
    if (m_pkSettings->m_iEnabled)
    {
        m_kRenderer.Create(0, iCount, 8, 4, 0, 0, 1, "Units");
        m_kRenderer.Create(0, iCount, 8, 7, 1, 0, 1, "UnitsAlpha");
    }
}
