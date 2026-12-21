// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The descriptor of one shader, "Leader_Skin": collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_007e21f0
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e21f0
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iStage, int iFlags);
    // src: GUESS (confidence: low) [0x0082caf0]
    void* Create(const int* piConstants, const int* piOther, const int* piStates, int iFirstState,
                 int iConstants, int iArg5, int iArg6, int iType);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e21f0* g_pDevice_007e21f0;
// src: GUESS (confidence: low) [0x02c713f8]
extern const Resource_007e21f0* g_pConstants0_007e21f0;
// src: GUESS (confidence: low) [0x02c713f4]
extern const Resource_007e21f0* g_pConstants1_007e21f0;
// src: GUESS (confidence: low) [0x02c713e8]
extern const Resource_007e21f0* g_pConstants2_007e21f0;
// src: GUESS (confidence: low) [0x02c713d8]
extern const Resource_007e21f0* g_pConstants3_007e21f0;
// src: GUESS (confidence: low) [0x02c713f0]
extern const Resource_007e21f0* g_pConstants4_007e21f0;

// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e21f0 g_akStates_007e21f0[];

// src: GUESS (confidence: low)
inline const Resource_007e21f0* GetState_007e21f0(int iStage, int iFlags)
{
    return &g_akStates_007e21f0[g_pDevice_007e21f0->FindState(iStage, iFlags)];
}

// src: GUESS (confidence: low)
struct ShaderBase_007e21f0
{
    ShaderBase_007e21f0() : m_pHandle(0), m_i08(0) {}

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
struct Shader_007e21f0 : public ShaderBase_007e21f0
{
    // src: GUESS (confidence: low) [0x007e21f0]
    Shader_007e21f0();

    // src: GUESS (confidence: low)
    const Resource_007e21f0* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_007e21f0* m_pState0;
    // src: GUESS (confidence: low)
    const Resource_007e21f0* m_pConstants1;
    // src: GUESS (confidence: low)
    const Resource_007e21f0* m_pConstants2;
    // src: GUESS (confidence: low)
    const Resource_007e21f0* m_pConstants3;
    // src: GUESS (confidence: low)
    const Resource_007e21f0* m_pConstants4;
};

Shader_007e21f0::Shader_007e21f0()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = g_pConstants0_007e21f0;
    aiConstants[0] = m_pConstants0->m_usId;
    m_pState0 = GetState_007e21f0(0, 0xc80);
    unsigned short usFirstState = m_pState0->m_usId;
    m_pConstants1 = g_pConstants1_007e21f0;
    aiConstants[1] = m_pConstants1->m_usId;
    m_pConstants2 = g_pConstants2_007e21f0;
    aiConstants[3] = m_pConstants2->m_usId;
    m_pConstants3 = g_pConstants3_007e21f0;
    aiConstants[4] = m_pConstants3->m_usId;
    m_pConstants4 = g_pConstants4_007e21f0;
    aiConstants[2] = m_pConstants4->m_usId;
    m_szName = "Leader_Skin";
    m_iType = 14;
    m_pHandle = g_pDevice_007e21f0->Create(aiConstants, aiOther, aiStates, usFirstState, 5, 0, 0, 14);
}
