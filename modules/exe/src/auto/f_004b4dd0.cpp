// Sets the video settings back to the ones in use (the reverse of applying them), notes which ones those are after the
// checks each of them goes through, and has the interface lay itself out again. Screens lower than 1100 lines get
// the small interface if the player lets the game choose.

// src: GUESS (confidence: low)
extern int g_srcA_00c16534;
extern bool g_bFullscreen_00494d50;
extern int g_srcC_00c1653c;
extern int g_srcD_00c27220;
extern int g_srcE_00c27224;
extern int g_dstA_00b4f47c;
extern char g_dstB_00b4f478;
extern int g_dstC_00b4f474;
extern int g_valA_0076fb50;
extern int g_valB_0076fb50;
extern int g_iHeight_00583610;
extern bool g_bOption_00b4f6ff;
// src: GUESS (confidence: low) [0x00b4f540]
extern int g_iSetting_00b4f540;
// src: GUESS (confidence: low) [0x00b4f5f8]
extern bool g_bAutoSize_00b4f5f8;
// src: GUESS (confidence: low) [0x00b4f5f7]
extern bool g_bSmallInterface_00b4f5f7;

// src: EXE [0x004b4d00]
void SetMSAASamples_004b4d00(int iSamples);
// src: EXE [0x00493420]
void SetFullScreen_00493420(bool bFullScreen);
// src: EXE [0x004b4d70]
void SetFSResID_004b4d70(int iID);
// src: EXE [0x00493480]
void SetWindowRes_00493480(int iWidth, int iHeight);
// src: GUESS (confidence: low) [0x004b3ec0]
void ClampSetting_004b3ec0();

// src: GUESS (confidence: medium)
class UIManager
{
public:
    // src: GUESS (confidence: medium) [0x00681580]
    void ApplyResolution(bool bForce);
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low) [0x004b4dd0]
void RevertVideoSettings_004b4dd0()
{
    SetMSAASamples_004b4d00(g_dstA_00b4f47c);
    SetFullScreen_00493420(reinterpret_cast<bool&>(g_dstB_00b4f478));
    SetFSResID_004b4d70(g_dstC_00b4f474);
    SetWindowRes_00493480(g_valA_0076fb50, g_valB_0076fb50);
    // It gets a setting that it doesn't use.
    reinterpret_cast<void (*)(int)>(ClampSetting_004b3ec0)(g_iSetting_00b4f540);
    g_dstA_00b4f47c = g_srcA_00c16534;
    g_dstB_00b4f478 = g_bFullscreen_00494d50;
    g_dstC_00b4f474 = g_srcC_00c1653c;
    g_valA_0076fb50 = g_srcD_00c27220;
    g_valB_0076fb50 = g_srcE_00c27224;
    if (g_bAutoSize_00b4f5f8)
    {
        bool bSmall = static_cast<unsigned int>(g_iHeight_00583610) < 1100;
        g_bSmallInterface_00b4f5f7 = bSmall;
        g_bOption_00b4f6ff = bSmall;
    }
    reinterpret_cast<UIManager*>(g_pUI_004d3970)->ApplyResolution(true);
}
