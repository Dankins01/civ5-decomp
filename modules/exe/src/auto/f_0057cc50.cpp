// c5d-cflags: -/EHsc -/GL
// The number of the shader values for pictures of one size: added the first time that size is asked for.
struct Params_00821c40
{
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    float m_fNear;  // src: GUESS (confidence: low)
    float m_fFar;  // src: GUESS (confidence: low)
};
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00821be0]
    int AddView(const Params_00821c40* pkParams);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

struct Size_0057cc50
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iView;  // src: GUESS (confidence: low)
};

class Renderer_0057cc50
{
public:
    // src: GUESS (confidence: low) [0x0057cc50]
    int GetView(int iWidth, int iHeight);

    char m_ac0000[0x60e0];
    unsigned int m_uiSizes;  // src: GUESS (confidence: low)
    Size_0057cc50 m_akSizes[1];  // src: GUESS (confidence: low)
};

int Renderer_0057cc50::GetView(int iWidth, int iHeight)
{
    for (unsigned int ui = 0; ui < m_uiSizes; ++ui)
    {
        if (m_akSizes[ui].m_iWidth == iWidth && m_akSizes[ui].m_iHeight == iHeight)
            return m_akSizes[ui].m_iView;
    }
    m_akSizes[m_uiSizes].m_iWidth = iWidth;
    m_akSizes[m_uiSizes].m_iHeight = iHeight;
    Params_00821c40 kParams;
    kParams.m_fWidth = (float)iWidth;
    kParams.m_fHeight = (float)iHeight;
    kParams.m_fLeft = kParams.m_fTop = kParams.m_fNear = 0.0f;
    kParams.m_fFar = 1.0f;
    m_akSizes[m_uiSizes].m_iView = g_pkTextures_0044d0f0->AddView(&kParams);
    return m_akSizes[m_uiSizes++].m_iView;
}
