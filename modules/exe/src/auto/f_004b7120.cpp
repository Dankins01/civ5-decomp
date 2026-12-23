// c5d-cflags: -/EHsc -/GL
// Saves the graphics settings that are in use, applies the ones waiting and tells the engine's
// message queue about it.

// src: GUESS (confidence: low)
// A block of 13 settings that is copied as a whole (0x34 bytes).
struct SettingsBlock_004b3c80
{
    int m_aiValues[13];
};

// src: GUESS (confidence: low) [0x00b4f53c]
extern bool g_applied_00b4f53c;
// src: GUESS (confidence: low) [0x004b46e0]
void SetHDStrategicView_004b46e0(bool bValue);
// src: GUESS (confidence: low) [0x00b4f504]
extern int g_applied_00b4f504;
// src: GUESS (confidence: low) [0x004b4750]
void SetOverlayLevel_004b4750(int iValue);
// src: GUESS (confidence: low) [0x00b4f4fc]
extern int g_applied_00b4f4fc;
// src: GUESS (confidence: low) [0x004b47c0]
void SetShadowLevel_004b47c0(int iValue);
// src: GUESS (confidence: low) [0x00b4f4f4]
extern int g_applied_00b4f4f4;
// src: GUESS (confidence: low) [0x004b4830]
void SetReflectionLevel_004b4830(int iValue);
// src: GUESS (confidence: low) [0x00b4f4ec]
extern int g_applied_00b4f4ec;
// src: GUESS (confidence: low) [0x004b48a0]
void SetFOWLevel_004b48a0(int iValue);
// src: GUESS (confidence: low) [0x00b4f4e4]
extern int g_applied_00b4f4e4;
// src: GUESS (confidence: low) [0x004b4910]
void SetTerrainDetailLevel_004b4910(int iValue);
// src: GUESS (confidence: low) [0x00b4f4dc]
extern int g_applied_00b4f4dc;
// src: GUESS (confidence: low) [0x004b4980]
void SetTerrainTessLevel_004b4980(int iValue);
// src: GUESS (confidence: low) [0x00b4f4d4]
extern int g_applied_00b4f4d4;
// src: GUESS (confidence: low) [0x004b49f0]
void SetTerrainShadowQuality_004b49f0(int iValue);
// src: GUESS (confidence: low) [0x00b4f4cc]
extern int g_applied_00b4f4cc;
// src: GUESS (confidence: low) [0x004b4a60]
void SetTerrainWaterQuality_004b4a60(int iValue);
// src: GUESS (confidence: low) [0x00b4f4c4]
extern int g_applied_00b4f4c4;
// src: GUESS (confidence: low) [0x004b4ad0]
void SetTextureQuality_004b4ad0(int iValue);
// src: GUESS (confidence: low) [0x00b4f4bc]
extern int g_applied_00b4f4bc;
// src: GUESS (confidence: low) [0x004b4b40]
void SetNumberContinents_004b4b40(int iValue);
// src: GUESS (confidence: low) [0x00b4f4b6]
extern bool g_applied_00b4f4b6;
// src: GUESS (confidence: low) [0x004b4bb0]
void SetWaitForVSync_004b4bb0(bool bValue);
// src: GUESS (confidence: low) [0x00b4f4b4]
extern bool g_applied_00b4f4b4;
// src: GUESS (confidence: low) [0x004b4c20]
void SetMinimizeGrayTiles_004b4c20(bool bValue);
// src: GUESS (confidence: low) [0x00b4f47a]
extern bool g_applied_00b4f47a;
// src: GUESS (confidence: low) [0x004b4c90]
void SetFadeShadows_004b4c90(bool bValue);
// src: GUESS (confidence: low) [0x00b4f53a]
extern bool g_applied_00b4f53a;
// src: GUESS (confidence: low) [0x00c16530]
extern bool g_pending_00c16530;
// src: GUESS (confidence: low) [0x00c164c2]
extern bool g_pending_00c164c2;
// src: GUESS (confidence: low) [0x00c164d0]
extern void* g_pending_00c164d0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x00b4f508]
extern SettingsBlock_004b3c80 g_applied_00b4f508;
// src: GUESS (confidence: low) [0x00b4f480]
extern SettingsBlock_004b3c80 g_staged_00b4f480;

// src: GUESS (confidence: low)
class UserConfig_007d35d0;
// src: GUESS (confidence: low) [0x00b4f598]
extern UserConfig_007d35d0 g_kUserConfig_00b4f598;

// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004d2580]
    void OnSettings_004d2580();

    int m_ai[10];
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];

// src: GUESS (confidence: low) [0x005641f0]
void WriteSettings_005641f0(const SettingsBlock_004b3c80* pSettings, UserConfig_007d35d0* pConfig);
// src: GUESS (confidence: low) [0x004b3ac0]
void ApplyStagedSettings_004b3ac0();

// src: GUESS (confidence: low) [0x004b7120]
void SaveSettings_004b7120()
{
    SetHDStrategicView_004b46e0(g_applied_00b4f53c);
    SetOverlayLevel_004b4750(g_applied_00b4f504);
    SetShadowLevel_004b47c0(g_applied_00b4f4fc);
    SetReflectionLevel_004b4830(g_applied_00b4f4f4);
    SetFOWLevel_004b48a0(g_applied_00b4f4ec);
    SetTerrainDetailLevel_004b4910(g_applied_00b4f4e4);
    SetTerrainTessLevel_004b4980(g_applied_00b4f4dc);
    SetTerrainShadowQuality_004b49f0(g_applied_00b4f4d4);
    SetTerrainWaterQuality_004b4a60(g_applied_00b4f4cc);
    SetTextureQuality_004b4ad0(g_applied_00b4f4c4);
    SetNumberContinents_004b4b40(g_applied_00b4f4bc);
    SetWaitForVSync_004b4bb0(g_applied_00b4f4b6);
    SetMinimizeGrayTiles_004b4c20(g_applied_00b4f4b4);
    SetFadeShadows_004b4c90(g_applied_00b4f47a);
    g_staged_00b4f480 = g_applied_00b4f508;
    WriteSettings_005641f0(&g_applied_00b4f508, &g_kUserConfig_00b4f598);
    ApplyStagedSettings_004b3ac0();
    g_pending_00c164c2 = g_applied_00b4f53a;
    g_pending_00c164d0 = (void*)g_applied_00b4f4b4;
    g_pending_00c16530 = g_applied_00b4f47a;
    g_msgQueues_02895008[g_handler_02894a00].OnSettings_004d2580();
}
