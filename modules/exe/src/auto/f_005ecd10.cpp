// c5d-cflags: -/EHsc -/GL
// Starts the trade routes' view: hands its message handlers out, makes its buffers and shader, and loads its textures.

// src: GUESS (confidence: low)
struct Delegate_005eca50
{
    int m_i00;              // src: GUESS (confidence: low)
    void* m_pObject;        // src: GUESS (confidence: low)
    void (*m_pfnHandle)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005e9e80]
void Handle0_005eca50();
// src: GUESS (confidence: low) [0x005e9ea0]
void Handle1_005eca50();
// src: GUESS (confidence: low) [0x005e9ed0]
void Handle2_005eca50();
// src: GUESS (confidence: low) [0x005e9f40]
void Handle3_005eca50();
// src: GUESS (confidence: low) [0x005e9f80]
void Handle4_005eca50();
// src: GUESS (confidence: low) [0x005ecb30]
void PostNetSession_005ecb30(int iMessage);
// src: GUESS (confidence: low) [0x005ecb90]
void PostNetSession_005ecb90(int iMessage);
// src: GUESS (confidence: low) [0x005ecbf0]
void PostNetSession_005ecbf0(int iMessage);
// src: GUESS (confidence: low) [0x005ecc50]
void PostNetSession_005ecc50(int iMessage);
// src: GUESS (confidence: low) [0x005eccb0]
void PostNetSession_005eccb0(int iMessage);
// src: EXE [0x0045e0a0]
void* __cdecl operator new(unsigned int uiSize, int iOne, const char* szFile, int iLine, int iPool, int iSubID);
// src: GUESS (confidence: low)
class Shader_007e5ab0
{
public:
    // src: GUESS (confidence: low) [0x007e5ab0]
    Shader_007e5ab0();
    int m_ai00[12];
};
// src: GUESS (confidence: low) [0x01891d24]
extern Shader_007e5ab0* g_pShader_005ecd10;
// src: GUESS (confidence: low) [0x00b4f5f1]
extern bool g_bShow_00b4f5f1;
// src: GUESS (confidence: low) [0x01891d04]
extern bool g_bShowA_01891d04;
// src: GUESS (confidence: low) [0x01891d05]
extern bool g_bShowB_01891d05;
// src: GUESS (confidence: low) [0x01891d00]
extern int g_iPlayer_01891d00;
// src: GUESS (confidence: low) [0x005e9c10]
void CreateBuffers_005e9c10();
// src: GUESS (confidence: low) [0x008477c0]
void* LoadContent_008477c0(const char* szName, int iFlags, int iUnknown);
// src: GUESS (confidence: low) [0x01891d28]
extern void* g_apTextures_01891d28[6];
// src: GUESS (confidence: low) [0x00a2e3b0]
extern const char* g_aszTextures_00a2e3b0[6];
// src: GUESS (confidence: low)
class Listener_005eca50
{
public:
    // src: GUESS (confidence: low) [0x005ecd10]
    void Attach();
};

void Listener_005eca50::Attach()
{
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005eca50;
        kDelegate.m_pObject = this;
        PostNetSession_005ecb30((int)&kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005eca50;
        kDelegate.m_pObject = this;
        PostNetSession_005ecb90((int)&kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle4_005eca50;
        kDelegate.m_pObject = this;
        PostNetSession_005ecbf0((int)&kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005eca50;
        kDelegate.m_pObject = this;
        PostNetSession_005ecc50((int)&kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005eca50;
        kDelegate.m_pObject = this;
        PostNetSession_005eccb0((int)&kDelegate);
    }
    g_bShowB_01891d05 = g_bShow_00b4f5f1;
    g_bShowA_01891d04 = false;
    g_iPlayer_01891d00 = -1;
    CreateBuffers_005e9c10();
    g_pShader_005ecd10 = new (1, ".\\App\\Graphics\\TradeVisSystem.cpp", 0x123, 0x2a, 0) Shader_007e5ab0;
    for (int i = 6; i != 0;)
    {
        --i;
        g_apTextures_01891d28[i] = LoadContent_008477c0(g_aszTextures_00a2e3b0[i], 0x20000, 0);
    }
}
