// c5d-cflags: -/EHsc -/GL
// Draws a frame of the window: the menu if it is up, with the interface over it, and shows it; while the game itself
// draws, only hands the time on.
// src: GUESS (confidence: low)
class Menu_0049c060
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Draw(int iTarget);
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class VUIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00682d80]
    void Draw(int iTarget);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern VUIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_00c16534;
// src: GUESS (confidence: low)
class Converter_004b8110
{
public:
    // src: GUESS (confidence: low) [0x004b8110]
    void Draw(int iTarget, void* pOut);
};
// src: GUESS (confidence: low) [0x00b49340]
extern Converter_004b8110 g_kConverter_00b49340;
// src: GUESS (confidence: low)
class Textures_004d5880
{
public:
    // src: GUESS (confidence: low) [0x0082cdb0]
    void FinishCapture(int iFlags);
    // src: GUESS (confidence: low) [0x0082cbe0]
    void Finish(int iFlags);
    // src: GUESS (confidence: low) [0x0082bb10]
    void Flush();
    // src: GUESS (confidence: low) [0x008255d0]
    void Update();
    char m_ac00000[0x33f7d];  // src: GUESS (confidence: low)
    bool m_bCapture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004d5880* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class IFloatHandler_00723990
{
public:
    // src: GUESS (confidence: low) [0x0079c9e0]
    void ForwardFloat(float fValue);
};
// src: GUESS (confidence: low) [0x00b4a438]
extern IFloatHandler_00723990* g_pManager_00b4a438;
// src: GUESS (confidence: low)
class App_0049c060
{
public:
    // src: GUESS (confidence: low) [0x0049c060]
    void Draw(float fTime);
    // src: GUESS (confidence: low) [0x0049bb80]
    void DrawMovie();
    char m_ac0000[0x6e8];  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    int m_i06ec;  // src: GUESS (confidence: low)
    Menu_0049c060* m_pkMenu;  // src: GUESS (confidence: low)
    char m_ac06f4[0x248];  // src: GUESS (confidence: low)
    int m_i093c;  // src: GUESS (confidence: low)
    char m_ac0940[0xa70];  // src: GUESS (confidence: low)
    bool m_bGame;  // src: GUESS (confidence: low)
    bool m_b13b1;  // src: GUESS (confidence: low)
    bool m_bMovie;  // src: GUESS (confidence: low)
};

void App_0049c060::Draw(float fTime)
{
    if (!m_bGame)
    {
        if (m_bMovie)
        {
            DrawMovie();
            m_bMovie = false;
            return;
        }
        int iTarget = 0;
        if (g_bLinearize_00c16532 && g_uiSamples_00c16534 > 1)
            iTarget = m_iTarget;
        if (m_pkMenu)
        {
            m_pkMenu->Draw(iTarget);
            if (!(m_pkMenu->m_uiFlags & 1))
            {
                g_pUI_004d3970->Draw(iTarget);
                if (g_bLinearize_00c16532 && g_uiSamples_00c16534 > 1)
                    g_kConverter_00b49340.Draw(iTarget, 0);
                if (g_pkTextures_0044d0f0->m_bCapture)
                {
                    g_pkTextures_0044d0f0->FinishCapture(0);
                    g_pkTextures_0044d0f0->Flush();
                }
                else
                {
                    g_pkTextures_0044d0f0->Finish(0);
                    g_pkTextures_0044d0f0->Flush();
                    g_pkTextures_0044d0f0->Update();
                }
            }
        }
    }
    else if (m_i093c)
    {
        g_pManager_00b4a438->ForwardFloat(fTime);
    }
}
