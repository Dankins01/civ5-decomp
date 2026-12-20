// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The descriptor of one shader, "Leader_QUAD_Post": collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_007e3600
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e3600
{
public:
    // src: GUESS (confidence: low) [0x0082caf0]
    void* Create(const int* piConstants, const int* piOther, const int* piStates, int iFirstState,
                 int iConstants, int iArg5, int iArg6, int iType);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e3600* g_pDevice_007e3600;
// src: GUESS (confidence: low) [0x02c713e0]
extern const Resource_007e3600* g_pConstants0_007e3600;
// src: GUESS (confidence: low) [0x02c713f0]
extern const Resource_007e3600* g_pConstants1_007e3600;
// src: GUESS (confidence: low) [0x02c713dc]
extern const Resource_007e3600* g_pConstants2_007e3600;

// src: GUESS (confidence: low)
struct ShaderBase_007e3600
{
    ShaderBase_007e3600() : m_pHandle(0), m_i08(0) {}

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
struct Shader_007e3600 : public ShaderBase_007e3600
{
    // src: GUESS (confidence: low) [0x007e3600]
    Shader_007e3600();

    // src: GUESS (confidence: low)
    const Resource_007e3600* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_007e3600* m_pConstants1;
    // src: GUESS (confidence: low)
    const Resource_007e3600* m_pConstants2;
};

Shader_007e3600::Shader_007e3600()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = g_pConstants0_007e3600;
    aiConstants[4] = m_pConstants0->m_usId;
    m_pConstants1 = g_pConstants1_007e3600;
    aiConstants[2] = m_pConstants1->m_usId;
    m_pConstants2 = g_pConstants2_007e3600;
    aiConstants[5] = m_pConstants2->m_usId;
    m_szName = "Leader_QUAD_Post";
    m_iType = 33;
    m_pHandle = g_pDevice_007e3600->Create(aiConstants, aiOther, aiStates, 0, 6, 0, 0, 33);
}
