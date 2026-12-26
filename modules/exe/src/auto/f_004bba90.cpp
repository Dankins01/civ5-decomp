// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes the settings of a leader's scene into the labels of the demo menu.
void FStringFree(void* pBlock);

// The program holds the formats "%.2f" and "%d" once for every label.
// src: EXE [0x0094c418]
extern const char g_szFormat_0094c418[];
// src: EXE [0x0094c434]
extern const char g_szFormat_0094c434[];
// src: EXE [0x0094c450]
extern const char g_szFormat_0094c450[];
// src: EXE [0x0094c46c]
extern const char g_szFormat_0094c46c[];
// src: EXE [0x0094c484]
extern const char g_szFormat_0094c484[];
// src: EXE [0x0094c49c]
extern const char g_szFormat_0094c49c[];
// src: EXE [0x0094c4b4]
extern const char g_szFormat_0094c4b4[];
// src: EXE [0x0094c4cc]
extern const char g_szFormat_0094c4cc[];
// src: EXE [0x0094c4e4]
extern const char g_szFormat_0094c4e4[];
// src: EXE [0x0094c500]
extern const char g_szFormat_0094c500[];
// src: EXE [0x0094c51c]
extern const char g_szFormat_0094c51c[];
// src: EXE [0x0094c534]
extern const char g_szFormat_0094c534[];
// src: EXE [0x0094c54c]
extern const char g_szFormat_0094c54c[];
// src: EXE [0x0094c420]
extern const char g_szDOFBlurWidth_0094c420[];
// src: EXE [0x0094c43c]
extern const char g_szDOFBlurDist_0094c43c[];
// src: EXE [0x0094c458]
extern const char g_szDOFRampDist_0094c458[];
// src: EXE [0x0094c474]
extern const char g_szBloomWidth_0094c474[];
// src: EXE [0x0094c48c]
extern const char g_szBloomScale_0094c48c[];
// src: EXE [0x0094c4a4]
extern const char g_szBloomMin_0094c4a4[];
// src: EXE [0x0094c4bc]
extern const char g_szShadowTint_0094c4bc[];
// src: EXE [0x0094c4d4]
extern const char g_szDiffuseEnv_0094c4d4[];
// src: EXE [0x0094c4ec]
extern const char g_szSpecularEnv_0094c4ec[];
// src: EXE [0x0094c508]
extern const char g_sz3DConvergence_0094c508[];
// src: EXE [0x0094c520]
extern const char g_szBackgroundR_0094c520[];
// src: EXE [0x0094c538]
extern const char g_szBackgroundG_0094c538[];
// src: EXE [0x0094c550]
extern const char g_szBackgroundB_0094c550[];

// src: GUESS (confidence: low)
struct StringHeader_004bba90
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
struct Text_0045e5d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Text_0045e5d0()
    {
        StringHeader_004bba90* pBlock = (StringHeader_004bba90*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004bba90() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData_004bba90() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_004bba90();

    void* m_pData;
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0045e5d0 Format_0045e5d0(int iKind, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Label_004bba90
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_004bba90
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bba90* FindLabel(const char* szName);
    // src: GUESS (confidence: low)
    __forceinline void SetText(const char* szName, const Text_0045e5d0& strText)
    {
        Label_004bba90* pLabel = FindLabel(szName);
        if (pLabel)
            pLabel->SetText((const char*)strText.m_pData);
    }
    char m_ac00[0x594];
};
// src: GUESS (confidence: low)
struct Settings_004bba90
{
    char m_ac000[0x868];
    float m_fDOFBlurDist;
    float m_fDOFRampDist;
    float m_fDOFBlurWidth;
    float m_fBloomWidth;
    float m_fBloomScale;
    float m_fBloomMin;
    float m_fShadowTint;
    float m_fDiffuseEnv;
    float m_fSpecularEnv;
    int m_ai88c[2];
    float m_fConvergence;
    float m_fRed;
    float m_fGreen;
    float m_fBlue;
};
// src: GUESS (confidence: low)
class View_004bba90
{
public:
    // src: GUESS (confidence: low) [0x004bba90]
    void ShowSettings();
    char m_ac00[0x14];
    Settings_004bba90* m_pkSettings;  // +0x14
    int m_i18;
    Menu_004bba90 m_kMenu;            // +0x1c
};
void View_004bba90::ShowSettings()
{
    const Settings_004bba90* pkSettings = m_pkSettings;
    if (!pkSettings)
        return;
    m_kMenu.SetText(g_szDOFBlurWidth_0094c420, Format_0045e5d0(1, g_szFormat_0094c418, pkSettings->m_fDOFBlurWidth));
    m_kMenu.SetText(g_szDOFBlurDist_0094c43c, Format_0045e5d0(1, g_szFormat_0094c434, pkSettings->m_fDOFBlurDist));
    m_kMenu.SetText(g_szDOFRampDist_0094c458, Format_0045e5d0(1, g_szFormat_0094c450, pkSettings->m_fDOFRampDist));
    m_kMenu.SetText(g_szBloomWidth_0094c474, Format_0045e5d0(1, g_szFormat_0094c46c, pkSettings->m_fBloomWidth));
    m_kMenu.SetText(g_szBloomScale_0094c48c, Format_0045e5d0(1, g_szFormat_0094c484, pkSettings->m_fBloomScale));
    m_kMenu.SetText(g_szBloomMin_0094c4a4, Format_0045e5d0(1, g_szFormat_0094c49c, pkSettings->m_fBloomMin));
    m_kMenu.SetText(g_szShadowTint_0094c4bc, Format_0045e5d0(1, g_szFormat_0094c4b4, pkSettings->m_fShadowTint));
    m_kMenu.SetText(g_szDiffuseEnv_0094c4d4, Format_0045e5d0(1, g_szFormat_0094c4cc, pkSettings->m_fDiffuseEnv));
    m_kMenu.SetText(g_szSpecularEnv_0094c4ec, Format_0045e5d0(1, g_szFormat_0094c4e4, pkSettings->m_fSpecularEnv));
    m_kMenu.SetText(g_sz3DConvergence_0094c508, Format_0045e5d0(1, g_szFormat_0094c500, pkSettings->m_fConvergence));
    m_kMenu.SetText(g_szBackgroundR_0094c520, Format_0045e5d0(1, g_szFormat_0094c51c,
                    (int)(pkSettings->m_fRed * 255.0f)));
    m_kMenu.SetText(g_szBackgroundG_0094c538, Format_0045e5d0(1, g_szFormat_0094c534,
                    (int)(pkSettings->m_fGreen * 255.0f)));
    m_kMenu.SetText(g_szBackgroundB_0094c550, Format_0045e5d0(1, g_szFormat_0094c54c,
                    (int)(pkSettings->m_fBlue * 255.0f)));
}
