// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The descriptor of one shader, "ForkMaskShader": collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_007e42d0
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e42d0
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iStage, int iFlags);
    // src: GUESS (confidence: low) [0x0082caf0]
    void* Create(const int* piConstants, const int* piOther, const int* piStates, int iFirstState,
                 int iConstants, int iArg5, int iArg6, int iType);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e42d0* g_pDevice_007e42d0;
// src: GUESS (confidence: low) [0x02c713c0]
extern const Resource_007e42d0* g_pConstants0_007e42d0;

// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e42d0 g_akStates_007e42d0[];

// src: GUESS (confidence: low)
inline const Resource_007e42d0* GetState_007e42d0(int iStage, int iFlags)
{
    return &g_akStates_007e42d0[g_pDevice_007e42d0->FindState(iStage, iFlags)];
}

// src: GUESS (confidence: low)
struct ShaderBase_007e42d0
{
    ShaderBase_007e42d0() : m_pHandle(0), m_i08(0) {}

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
struct Shader_007e42d0 : public ShaderBase_007e42d0
{
    // src: GUESS (confidence: low) [0x007e42d0]
    Shader_007e42d0();

    // src: GUESS (confidence: low)
    const Resource_007e42d0* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_007e42d0* m_pState0;
};

Shader_007e42d0::Shader_007e42d0()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = g_pConstants0_007e42d0;
    aiConstants[0] = m_pConstants0->m_usId;
    m_pState0 = GetState_007e42d0(2, 0x10);
    aiStates[0] = m_pState0->m_usId;
    m_szName = "ForkMaskShader";
    m_iType = 48;
    m_pHandle = g_pDevice_007e42d0->Create(aiConstants, aiOther, aiStates, 0, 1, 0, 1, 48);
}
