// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct Record_0051c970
{
    char m_ac000[0x28c];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0051c970
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    Record_0051c970* GetRecord(int iTarget);
    // src: GUESS (confidence: low) [0x00825270]
    void ResizeTarget(int iTarget, int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low)
class Factory_00825440
{
public:
    // src: GUESS (confidence: low) [0x00825440]
    void Replace(int iTarget, int iWidth, int iHeight, int iFormat, int iA, int iB);
};
// src: GUESS (confidence: low)
struct Vec2_00582930
{
    Vec2_00582930() {}
    Vec2_00582930(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Params_00821c40
{
    Params_00821c40() {}
    Vec2_00582930 m_kScale;  // src: GUESS (confidence: low)
    Vec2_00582930 m_kOffset;  // src: GUESS (confidence: low)
    Vec2_00582930 m_kRange;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_005795e0
{
public:
    // src: GUESS (confidence: low) [0x00821c40]
    void SetParams(int iQueue, const Params_00821c40* pkParams);
};
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTarget);
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iTarget);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0051c970* g_pkRenderer_00582930;
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x04ac9a40]
extern Cache_004b8280 g_kDepths_00582930;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: EXE [0x0095d8a8]
extern const char g_szPing_00582930[];
// src: EXE [0x0095d8b4]
extern const char g_szPong_00582930[];
// src: EXE [0x0095d8c0]
extern const char g_szPost_00582930[];
// src: EXE [0x0095d8cc]
extern const char g_szColor_00582930[];
// src: EXE [0x0095d8e0]
extern const char g_szSecond_00582930[];
// src: GUESS (confidence: low)
class View_00583610
{
private:
    // src: GUESS (confidence: low) [0x00582930]
    void Resize(int iWidth, int iHeight, int iDepth);

    int m_ai00[8];  // src: GUESS (confidence: low)
    int m_iQueue;  // src: GUESS (confidence: low)
    Params_00821c40 m_kParams;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    int m_ai44[12];  // src: GUESS (confidence: low)
    int m_iColor;  // src: GUESS (confidence: low)
    int m_iDepth;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iPing;  // src: GUESS (confidence: low)
    int m_iPong;  // src: GUESS (confidence: low)
    char m_ac88[0x5f54];  // src: GUESS (confidence: low)
    bool m_bOwnDepth;  // src: GUESS (confidence: low)
};

// Gives every target of the view the new size and scales the picture's placement with it.
void View_00583610::Resize(int iWidth, int iHeight, int iDepth)
{
    if (m_iPing)
        g_pkRenderer_00582930->ResizeTarget(m_iPing, (unsigned int)iWidth >> 1, (unsigned int)iHeight >> 1,
                                             1, 10, g_szPing_00582930, 1, 0);
    if (m_iPong)
        g_pkRenderer_00582930->ResizeTarget(m_iPong, (unsigned int)iWidth >> 1, (unsigned int)iHeight >> 1,
                                             1, 10, g_szPong_00582930, 1, 0);
    if (m_iColor)
    {
        if (m_iColor != g_iSharedTarget_00c26868)
        {
            g_pkRenderer_00582930->ResizeTarget(m_iColor, iWidth, iHeight, 1, 10, g_szPost_00582930, 1, 0);
        }
        else
        {
            const Record_0051c970* pkRecord = g_pkRenderer_00582930->GetRecord(m_iColor);
            if (pkRecord->m_uiWidth != (unsigned int)iWidth || pkRecord->m_uiHeight != (unsigned int)iHeight)
            {
                g_kCache_03fcf180.Release(m_iColor);
                m_iColor = ((Renderer_004b8280*)g_pkRenderer_00582930)->AddTarget(iWidth, iHeight, 1, 10,
                                                                                   g_szColor_00582930, 1, 0);
            }
        }
    }
    if (m_iSecond)
        g_pkRenderer_00582930->ResizeTarget(m_iSecond, iWidth, iHeight, 1, 10, g_szSecond_00582930, 1, 0);
    if (!m_bOwnDepth)
    {
        if (m_iDepth)
        {
            ((Factory_00825440*)g_pkRenderer_00582930)->Replace(m_iDepth, iWidth, iHeight, 45, 1, 0);
        }
        else
        {
            m_iDepth = iDepth;
            g_kDepths_00582930.AddRef(iDepth);
        }
    }
    const float fX = (float)(unsigned int)iWidth / (float)m_uiWidth;
    const float fY = (float)(unsigned int)iHeight / (float)m_uiHeight;
    Params_00821c40 kParams;
    kParams.m_kRange.x = 0.0f;
    kParams.m_kRange.y = 1.0f;
    kParams.m_kScale.x = m_kParams.m_kScale.x * fX;
    kParams.m_kScale.y = m_kParams.m_kScale.y * fY;
    kParams.m_kOffset.x = m_kParams.m_kOffset.x * fX;
    kParams.m_kOffset.y = m_kParams.m_kOffset.y * fY;
    m_kParams = kParams;
    ((Queue_005795e0*)g_pkRenderer_00582930)->SetParams(m_iQueue, &kParams);
    m_uiWidth = iWidth;
    m_uiHeight = iHeight;
}
