// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The descriptor of one shader, "UnitShader_SkinnedAlpha": collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_007e6030
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e6030
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iStage, int iFlags);
    // src: GUESS (confidence: low) [0x0082caf0]
    void* Create(const int* piConstants, const int* piOther, const int* piStates, int iFirstState,
                 int iConstants, int iArg5, int iArg6, int iType);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e6030* g_pDevice_007e6030;
// src: GUESS (confidence: low) [0x02c713a8]
extern const Resource_007e6030* g_pConstants0_007e6030;

// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e6030 g_akStates_007e6030[];

// src: GUESS (confidence: low)
inline const Resource_007e6030* GetState_007e6030(int iStage, int iFlags)
{
    return &g_akStates_007e6030[g_pDevice_007e6030->FindState(iStage, iFlags)];
}

// src: GUESS (confidence: low)
struct ShaderBase_007e6030
{
    ShaderBase_007e6030() : m_pHandle(0), m_i08(0) {}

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
struct Shader_007e6030 : public ShaderBase_007e6030
{
    // src: GUESS (confidence: low) [0x007e6030]
    Shader_007e6030();

    // src: GUESS (confidence: low)
    const Resource_007e6030* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_007e6030* m_pState0;
};

Shader_007e6030::Shader_007e6030()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = g_pConstants0_007e6030;
    aiConstants[0] = m_pConstants0->m_usId;
    m_pState0 = GetState_007e6030(0, 0x620);
    unsigned short usFirstState = m_pState0->m_usId;
    m_szName = "UnitShader_SkinnedAlpha";
    m_iType = 86;
    m_pHandle = g_pDevice_007e6030->Create(aiConstants, aiOther, aiStates, usFirstState, 1, 0, 0, 86);
}
