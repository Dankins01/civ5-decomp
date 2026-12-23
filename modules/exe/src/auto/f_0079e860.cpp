// c5d-cflags: -/EHsc -/GL
// Sets the effect preview's view up: takes a slot of the message systems for it, starts the world it shows,
// puts the camera in place, registers the handlers of its messages and starts its clock. Fails if no slot is free.
#include <windows.h>

// src: GUESS (confidence: low)
class SlotSet_0079e860
{
public:
    // src: GUESS (confidence: low) [0x005ece10]
    int ClaimSlot();

    bool m_abUsed[4];
};
// src: GUESS (confidence: low) [0x01893958]
extern SlotSet_0079e860 g_kSlots_0079e860;

// src: GUESS (confidence: low)
struct Session_0079e860
{
    char m_ac000[0x2b0];
    unsigned int m_uiFlags;  // +0x2b0
};
// src: GUESS (confidence: low) [0x02896500]
extern Session_0079e860* g_pSession_0079e860;

// The current slot of the three message systems.
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFirstSlot_0079e860;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iSecondSlot_0079e860;
// src: GUESS (confidence: low)
class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d660]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049d7a0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049d900]
    void Stop();

    int m_iSlot;
};
// src: GUESS (confidence: low) [0x02895780]
extern System_0079e860 g_kSystem_0079e860;

// Makes a slot the current one for as long as it lives.
// src: GUESS (confidence: low)
template <int* piCurrent> struct Scope_0079e860
{
    // src: GUESS (confidence: low)
    __forceinline explicit Scope_0079e860(int iSlot) : m_iSlot(iSlot), m_iPrevious(*piCurrent) { *piCurrent = iSlot; }
    // src: GUESS (confidence: low)
    __forceinline ~Scope_0079e860() { *piCurrent = m_iPrevious; }

    int m_iSlot;
    int m_iPrevious;
};
// src: GUESS (confidence: low)
struct SystemScope_0079e860
{
    // src: GUESS (confidence: low)
    __forceinline explicit SystemScope_0079e860(int iSlot) : m_iSlot(iSlot), m_iPrevious(g_kSystem_0079e860.m_iSlot)
    {
        g_kSystem_0079e860.m_iSlot = iSlot;
    }
    // src: GUESS (confidence: low)
    __forceinline ~SystemScope_0079e860() { g_kSystem_0079e860.m_iSlot = m_iPrevious; }

    int m_iSlot;
    int m_iPrevious;
};
// Makes a slot the current one of all three systems.
// src: GUESS (confidence: low)
struct ContextScope_0079e860
{
    // src: GUESS (confidence: low)
    __forceinline explicit ContextScope_0079e860(int iSlot) : m_kFirst(iSlot), m_kSecond(iSlot), m_kThird(iSlot) {}
    // src: GUESS (confidence: low)
    __forceinline ~ContextScope_0079e860() {}

    Scope_0079e860<&g_iFirstSlot_0079e860> m_kFirst;
    Scope_0079e860<&g_iSecondSlot_0079e860> m_kSecond;
    SystemScope_0079e860 m_kThird;
};

// src: GUESS (confidence: low)
struct Vector3_0079e860
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0079e860(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
class Camera_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0079c350]
    void LookAt(const Vector3_0079e860& kFrom, const Vector3_0079e860& kTo, const Vector3_0079e860& kUp);

    char m_ac00[0xf0];
    float m_f0f0;                    // +0xf0
    char m_ac0f4[0x17c - 0xf4];
};

// src: GUESS (confidence: low)
class Clock_0079e860
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fElapsed = 0.0f;
    }

    LARGE_INTEGER m_kStart;
    float m_fElapsed;
};

// Texts the program holds a second copy of.
// src: EXE [0x009a7be4]
extern const char g_szSetWindow_009a7be4[];
// src: EXE [0x009a7bf0]
extern const char g_szWindowResizing_009a7bf0[];
// src: EXE [0x009a7c00]
extern const char g_szWindowResized_009a7c00[];
// src: EXE [0x009a7c10]
extern const char g_szMouseMove_009a7c10[];
// src: EXE [0x009a7c1c]
extern const char g_szMiddleMouseButton_009a7c1c[];
// The handlers, which are methods.
// src: GUESS (confidence: low) [0x0079d420]
void OnSetTimeScale_0079e860();
// src: GUESS (confidence: low) [0x0079d520]
void OnSetWindow_0079e860();
// src: GUESS (confidence: low) [0x0085b020]
void OnWindowResizing_0079e860();
// src: GUESS (confidence: low) [0x0079d5b0]
void OnWindowResized_0079e860();
// src: GUESS (confidence: low) [0x0079d440]
void OnMouseMove_0079e860();
// src: GUESS (confidence: low) [0x0079d4f0]
void OnMiddleMouseButton_0079e860();
// src: GUESS (confidence: low) [0x0079d500]
void OnMouseWheel_0079e860();
// src: GUESS (confidence: low) [0x0079d510]
void OnResetCamera_0079e860();
// src: GUESS (confidence: low) [0x0079dc30]
void OnSendEffectsList_0079e860();
// src: GUESS (confidence: low) [0x0079e3a0]
void OnSetEffect_0079e860();
// src: GUESS (confidence: low) [0x0079dc80]
void OnSetOneShotEffects_0079e860();
// src: GUESS (confidence: low) [0x0079dcf0]
void OnReloadEffects_0079e860();
// src: GUESS (confidence: low) [0x0079d880]
void OnSendBackgroundColor_0079e860();
// src: GUESS (confidence: low) [0x0079d610]
void OnSetBackgroundColor_0079e860();
// src: GUESS (confidence: low)
struct Handler_0079e860
{
    int m_iUnset;
    void* m_pContext;
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x0079e800]
void PostHandler_0079e860(const Handler_0079e860& kHandler);
// The handler of the posted message, which is a method.
// src: GUESS (confidence: low) [0x0079d8a0]
void OnMessage_0079e860();

// src: GUESS (confidence: low)
class World_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0059dc20]
    void Initialize(int iMode);
    // src: GUESS (confidence: low) [0x0059c8b0]
    void Activate();

    char m_ac000[0x27c - 0x140];
};
// src: GUESS (confidence: low)
class Effects_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0064c850]
    void SetWorld(World_0079e860* const& pWorld);
    // src: GUESS (confidence: low) [0x0085b020]
    void Activate();

    char m_ac000[0x140 - 0x30];
};
// src: GUESS (confidence: low)
class View_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0079e860]
    bool Initialize();
    // src: GUESS (confidence: low) [0x0079e4a0]
    void RegisterFloatHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007aa5f0]
    void RegisterWindowHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007aa670]
    void RegisterHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x0079e520]
    void RegisterMoveHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007ac910]
    void RegisterButtonHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007a8dd0]
    void RegisterWheelHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x0079e5b0]
    void RegisterNameHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007ac880]
    void RegisterColorHandler(const char* szName, void (*pfnHandler)());

    char m_ac000[0x30];
    Effects_0079e860 m_kEffects;    // +0x030
    World_0079e860 m_kWorld;        // +0x140
    Camera_0079e860 m_kCamera;      // +0x27c
    char m_acPad[0x408 - 0x27c - 0x17c];
    Clock_0079e860 m_kClock;        // +0x408
    char m_ac418[0x424 - 0x418];
    int m_iSlot;                    // +0x424
};

bool View_0079e860::Initialize()
{
    m_iSlot = g_kSlots_0079e860.ClaimSlot();
    if (m_iSlot == -1)
        return false;

    ContextScope_0079e860 kScope(m_iSlot);
    {
        Handler_0079e860 kHandler;
        kHandler.m_pfnHandler = OnMessage_0079e860;
        kHandler.m_pContext = this;
        PostHandler_0079e860(kHandler);
    }
    m_kWorld.Initialize(1);
    World_0079e860* pWorld = &m_kWorld;
    m_kEffects.SetWorld(pWorld);
    m_kWorld.Activate();
    m_kEffects.Activate();
    if (g_pSession_0079e860 && (g_pSession_0079e860->m_uiFlags & 2))
    {
        if (g_pSession_0079e860->m_uiFlags & 1)
            g_kSystem_0079e860.StopHost();
        else
            g_kSystem_0079e860.StopClient();
    }
    else
        g_kSystem_0079e860.Stop();

    m_kCamera.LookAt(Vector3_0079e860(0.0f, -50.0f, 40.0f), Vector3_0079e860(0.0f, 0.0f, 0.0f), Vector3_0079e860(0.0f, 0.0f, 1.0f));
    m_kCamera.m_f0f0 = 25.0f;
    RegisterFloatHandler("SetTimeScale", OnSetTimeScale_0079e860);
    RegisterWindowHandler(g_szSetWindow_009a7be4, OnSetWindow_0079e860);
    RegisterHandler(g_szWindowResizing_009a7bf0, OnWindowResizing_0079e860);
    RegisterHandler(g_szWindowResized_009a7c00, OnWindowResized_0079e860);
    RegisterMoveHandler(g_szMouseMove_009a7c10, OnMouseMove_0079e860);
    RegisterButtonHandler(g_szMiddleMouseButton_009a7c1c, OnMiddleMouseButton_0079e860);
    RegisterWheelHandler("MouseWheel", OnMouseWheel_0079e860);
    RegisterHandler("ResetCamera", OnResetCamera_0079e860);
    RegisterHandler("SendEffectsList", OnSendEffectsList_0079e860);
    RegisterNameHandler("SetEffect", OnSetEffect_0079e860);
    RegisterButtonHandler("SetOneShotEffects", OnSetOneShotEffects_0079e860);
    RegisterHandler("ReloadEffects", OnReloadEffects_0079e860);
    RegisterHandler("SendBackgroundColor", OnSendBackgroundColor_0079e860);
    RegisterColorHandler("SetBackgroundColor", OnSetBackgroundColor_0079e860);

    m_kClock.Start();
    return true;
}
