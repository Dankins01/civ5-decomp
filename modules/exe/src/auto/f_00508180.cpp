// c5d-cflags: -/EHsc -/GL
// Opens the drawing of units: reads the settings, loads the units and makes room for drawing them.
// src: GUESS (confidence: low)
class Object_00476420
{
public:
    // src: GUESS (confidence: low) [0x00476420]
    ~Object_00476420();
    int m_i00;
    bool m_bAutoSave;  // +0x04, src: GUESS (confidence: low)
    int m_ai08[15];
};
// src: GUESS (confidence: low)
class Object_004763c0 : public Object_00476420
{
public:
    // src: GUESS (confidence: low) [0x004763c0]
    Object_004763c0();
};
// src: GUESS (confidence: low)
class Config_00496670
{
public:
    // src: GUESS (confidence: low) [0x004764a0]
    void Open(const wchar_t* szFile);
};
// src: GUESS (confidence: low)
class Settings_00508180
{
public:
    // src: GUESS (confidence: low) [0x00476650]
    bool GetFloat(const char* szSection, const char* szName, float* pfValue, const char* szHelp, float fDefault);
    // src: GUESS (confidence: low) [0x00476570]
    bool GetInt(const char* szSection, const char* szName, int* piValue, const char* szHelp, int iDefault);
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x00954dac]
extern const float g_fUnitScale_00954dac;
// src: EXE [0x00954660]
extern const char g_szDebugging_00954660[];
// src: EXE [0x00954680]
extern const char g_szGlobalUnitScale_00954680[];
// src: EXE [0x00954690]
extern const char g_szDebugging_00954690[];
// src: EXE [0x00954704]
extern const char g_szDebugging_00954704[];
// src: EXE [0x00954750]
extern const char g_szDebugging_00954750[];
// src: GUESS (confidence: low) [0x00466480]
const wchar_t* GetUserFolder_00496670(int iKind);
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low)
struct Resource_007e5dc0
{
    char m_ac00[10];
    unsigned short m_usState;  // +0x0a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c713a8]
extern const Resource_007e5dc0* g_pConstants0_007e5dc0;
// src: GUESS (confidence: low)
struct Handles_00508180
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iNone;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a2a3e0]
extern Handles_00508180 g_kHandles_00a2a3e0;
// src: GUESS (confidence: low)
class Shader_00502ca0
{
public:
    // src: GUESS (confidence: low) [0x00502ca0]
    void SetStates(int iA, int iB);
    // src: GUESS (confidence: low) [0x00504820]
    void Create(int iA, int iB, int iC, int iD, int iE, int iF, int iG, char* pcBuffers);
};
// src: GUESS (confidence: low)
class InstructionCache
{
public:
    // src: GUESS (confidence: low) [0x0059cb00]
    void Reserve(unsigned int uiKilobytes);
};
// src: GUESS (confidence: low)
struct Buffer_00502d70
{
    // src: GUESS (confidence: low) [0x00502d70]
    void Reserve(unsigned int uiKilobytes);
};
// src: GUESS (confidence: low)
class Buffers_00508180
{
public:
    __forceinline void Reserve(unsigned int uiKilobytes)
    {
        ((Buffer_00502d70*)m_ai00)->Reserve(uiKilobytes);
        ((InstructionCache*)m_ai10)->Reserve(uiKilobytes);
        ((Buffer_00502d70*)m_aid4)->Reserve(uiKilobytes);
    }  // src: GUESS (confidence: low)
    int m_ai00[4];
    int m_ai10[49];
    int m_aid4[13];
};
// src: GUESS (confidence: low)
class HandlerSet_00507ee0
{
public:
    // src: GUESS (confidence: low) [0x00507ee0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00507b50]
    void LoadUnits();
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x00508180]
    void Open(int iFlags);
    int m_i000;
    Buffers_00508180 m_kBuffers;  // +0x004, src: GUESS (confidence: low)
    float m_fScale;    // +0x10c, src: GUESS (confidence: low)
    float m_fMembers;  // +0x110, src: GUESS (confidence: low)
    int m_iSeed;       // +0x114, src: GUESS (confidence: low)
    int m_iThreaded;   // +0x118, src: GUESS (confidence: low)
    bool m_bFormations;  // +0x11c, src: GUESS (confidence: low)
    char m_ac11d[0xb83];
    Shader_00502ca0 m_kShader;  // +0xca0, src: GUESS (confidence: low)
    char m_acca1[0x12e1f];
    int m_i13ac0;  // +0x13ac0, src: GUESS (confidence: low)
    int m_ai13ac4[2];
    bool m_bOpen;  // +0x13acc, src: GUESS (confidence: low)
};
void Screen_005066b0::Open(int iFlags)
{
    Object_004763c0 kConfig;
    Path_004b2050 kPath(GetUserFolder_00496670(1));
    kPath.Append(L"UnitVisConfig.ini");
    ((Config_00496670&)kConfig).Open(kPath.c_str());
    kConfig.m_bAutoSave = true;
    if (!(iFlags & 1))
    {
        ((Settings_00508180&)kConfig).GetFloat(g_szDebugging_00954660, "GlobalUnitMemberMultiplier", &m_fMembers,
                                               "Global unit member count multiplier", 100.0f);
        m_fMembers *= 0.01f;
        ((Settings_00508180&)kConfig).GetFloat(g_szDebugging_00954690, g_szGlobalUnitScale_00954680, &m_fScale,
                                               "Global unit scale", 100.0f);
        m_fScale *= 0.01f;
    }
    else
    {
        m_fScale = g_fUnitScale_00954dac;
        m_fMembers = 2.0f;
    }
    ((Settings_00508180&)kConfig).GetInt(g_szDebugging_00954704, "GlobalUnitPlacementSeed", &m_iSeed,
                                         "Global unit member placement random seed (use -1 to let the game decide)",
                                             -1);
    ((Settings_00508180&)kConfig).GetInt(g_szDebugging_00954750, "UnitRenderMultiThreaded", &m_iThreaded,
                                         "Use Threaded render path for unit vis", 1);
    ((HandlerSet_00507ee0*)this)->RegisterHandlers();
    m_bFormations = ((unsigned int)iFlags >> 1) & 1;
    ((HandlerSet_00507ee0*)this)->LoadUnits();
    m_i13ac0 = 100;
    m_kShader.Create(0x400, 6, 0, 0, 0x2000, 0x10000, 0x20, g_acFirst_05df4818);
    m_kShader.SetStates(g_pConstants0_007e5dc0->m_usState, 0);
    m_bOpen = true;
    int iHandle = m_iSeed;
    if (iHandle != -1)
    {
        g_kHandles_00a2a3e0.m_iFirst = iHandle;
        g_kHandles_00a2a3e0.m_iNone = 0;
        g_kHandles_00a2a3e0.m_iSecond = iHandle;
    }
    m_kBuffers.Reserve(12);
}
