// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The descriptor of one shader, "Leader_VFX_LightShaft": collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_007e3770
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e3770
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iStage, int iFlags);
    // src: GUESS (confidence: low) [0x0082caf0]
    void* Create(const int* piConstants, const int* piOther, const int* piStates, int iFirstState,
                 int iConstants, int iArg5, int iArg6, int iType);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e3770* g_pDevice_007e3770;
// src: GUESS (confidence: low) [0x02c713e4]
extern const Resource_007e3770* g_pConstants0_007e3770;
// src: GUESS (confidence: low) [0x02c713ec]
extern const Resource_007e3770* g_pConstants1_007e3770;

// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e3770 g_akStates_007e3770[];

// src: GUESS (confidence: low)
inline const Resource_007e3770* GetState_007e3770(int iStage, int iFlags)
{
    return &g_akStates_007e3770[g_pDevice_007e3770->FindState(iStage, iFlags)];
}

// src: GUESS (confidence: low)
struct ShaderBase_007e3770
{
    ShaderBase_007e3770() : m_pHandle(0), m_i08(0) {}

    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    void* m_pHandle;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    const char* m_szName;
};

// src: GUESS (confidence: low)
struct Shader_007e3770 : public ShaderBase_007e3770
{
    // src: GUESS (confidence: low) [0x007e3770]
    Shader_007e3770();

    // src: GUESS (confidence: low)
    const Resource_007e3770* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_007e3770* m_pState0;
    // src: GUESS (confidence: low)
    const Resource_007e3770* m_pConstants1;
    // src: GUESS (confidence: low)
    const Resource_007e3770* m_pState1;
};

Shader_007e3770::Shader_007e3770()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = g_pConstants0_007e3770;
    aiConstants[1] = m_pConstants0->m_usId;
    m_pState0 = GetState_007e3770(0, 0x40);
    unsigned short usFirstState = m_pState0->m_usId;
    m_pConstants1 = g_pConstants1_007e3770;
    aiConstants[0] = m_pConstants1->m_usId;
    m_pState1 = GetState_007e3770(2, 0x30);
    aiStates[0] = m_pState1->m_usId;
    m_szName = "Leader_VFX_LightShaft";
    m_iType = 35;
    m_pHandle = g_pDevice_007e3770->Create(aiConstants, aiOther, aiStates, usFirstState, 2, 0, 1, 35);
}
