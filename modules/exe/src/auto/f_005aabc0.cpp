// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Hands the settings of the fluid fog of war to its simulation and shows them in the debug menu, if that is there.
#include <stdio.h>

// The exe has these texts several times.
// src: EXE [0x00961574]
extern const char g_szInteger_00961574[];
// src: EXE [0x009615a4]
extern const char g_szInteger_009615a4[];
// src: EXE [0x009615d0]
extern const char g_szFloat_009615d0[];
// src: EXE [0x009615fc]
extern const char g_szFloat_009615fc[];
// src: EXE [0x00961628]
extern const char g_szFloat_00961628[];
// src: EXE [0x00961650]
extern const char g_szFloat_00961650[];
// src: EXE [0x00961680]
extern const char g_szFloat_00961680[];
// src: EXE [0x009616b4]
extern const char g_szFloat_009616b4[];

// src: GUESS (confidence: low)
class Label_005aabc0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_005aabc0
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_005aabc0* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
class Fluid_005aabc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void SetSettings(float fDensity, float fSpeed, float fDrag, float fMasterSize, float fForce, float fRotate,
                                   int iIterations, int iPadding)
    {
        m_fSpeed = fSpeed;
        m_fDensity = fDensity;
        m_fDrag = fDrag;
        m_fMasterSize = fMasterSize;
        m_fForce = fForce;
        m_fRotate = fRotate;
        m_iIterations = iIterations;
        m_iPadding = iPadding;
    }

    int m_iIterations;
    int m_iPadding;       // +0x04
    char m_ac08[0x28];
    float m_fSpeed;       // +0x30
    float m_fDrag;        // +0x34
    float m_fMasterSize;  // +0x38
    char m_ac3c[0xc];
    float m_fDensity;     // +0x48
    float m_fForce;       // +0x4c
    float m_fRotate;      // +0x50
};
// src: GUESS (confidence: low)
class Fog_005aabc0
{
public:
    // src: GUESS (confidence: low) [0x005aabc0]
    void UpdateSettings();

    char m_ac0000[0x848];
    Fluid_005aabc0 m_kFluid;   // +0x0848
    char m_ac089c[0xa6c];
    float m_fDensity;        // +0x1308
    float m_fSpeed;          // +0x130c
    float m_fDrag;           // +0x1310
    float m_fMasterSize;     // +0x1314
    float m_fForce;          // +0x1318
    float m_fRotate;         // +0x131c
    int m_i1320;
    int m_iIterations;       // +0x1324
    int m_iPadding;          // +0x1328
    char m_ac132c[0x1c];
    Menu_005aabc0* m_pMenu;  // +0x1348
};

void Fog_005aabc0::UpdateSettings()
{
    m_kFluid.SetSettings(m_fDensity, m_fSpeed, m_fDrag, m_fMasterSize, m_fForce, m_fRotate, m_iIterations, m_iPadding);
    if (m_pMenu)
    {
        __declspec(align(64)) char acText[0x80];
        Label_005aabc0* pLabel;
        sprintf_s(acText, sizeof(acText), g_szInteger_00961574, m_iIterations);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/Iterations_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szInteger_009615a4, m_iPadding);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/Padding_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szFloat_009615d0, m_fDensity);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/Density_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szFloat_009615fc, m_fSpeed);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/Speed_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szFloat_00961628, m_fDrag);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/Drag_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szFloat_00961650, m_fMasterSize);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/MasterSize_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szFloat_00961680, m_fForce);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/ForceStrength_Label");
        if (pLabel)
            pLabel->SetText(acText);
        sprintf_s(acText, sizeof(acText), g_szFloat_009616b4, m_fRotate);
        pLabel = m_pMenu->FindLabel("DebugMenu/FluidFOW_Panel/MaxRotate_Label");
        if (pLabel)
            pLabel->SetText(acText);
    }
}
