// src: GUESS (confidence: low)
class Renderer_00505270 {
public:
    // src: GUESS (confidence: low) [0x00504980]
    void Create(int iKind, int iCount, int iC, int iD, int iE, int iF, int iG, const char* szName);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_00505270 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iEnabled;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Units_00505270 {
public:
    // src: GUESS (confidence: low) [0x00505270]
    void Create(int iCount);
private:
    int m_ai0[769];  // src: GUESS (confidence: low)
    Settings_00505270* m_pkSettings;  // src: GUESS (confidence: low)
    int m_aiC08[38];  // src: GUESS (confidence: low)
    Renderer_00505270 m_kRenderer;  // src: GUESS (confidence: low)
};

void Units_00505270::Create(int iCount)
{
    if (m_pkSettings->m_iEnabled)
    {
        m_kRenderer.Create(1, iCount, 0, 1, 0, 0, 2, "UnitsShadow");
        m_kRenderer.Create(1, iCount, 8, 1, 1, 0, 2, "UnitsAlphaShadow");
    }
}
