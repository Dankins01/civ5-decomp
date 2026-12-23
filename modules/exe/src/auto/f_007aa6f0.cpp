// c5d-cflags: -/EHsc -/GL
// Sets the preview window's view up: takes a slot of the message systems for it, puts the camera in place,
// registers the handlers of its messages and starts its clock. Fails if no slot is free.
#include <windows.h>

// src: GUESS (confidence: low)
class SlotSet_007aa6f0
{
public:
    // src: GUESS (confidence: low) [0x005ece10]
    int ClaimSlot();

    bool m_abUsed[4];
};
// src: GUESS (confidence: low) [0x01893958]
extern SlotSet_007aa6f0 g_kSlots_007aa6f0;

// src: GUESS (confidence: low)
struct Session_007aa6f0
{
    char m_ac000[0x2b0];
    unsigned int m_uiFlags;  // +0x2b0
};
// src: GUESS (confidence: low) [0x02896500]
extern Session_007aa6f0* g_pSession_007aa6f0;

// The current slot of the three message systems.
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFirstSlot_007aa6f0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iSecondSlot_007aa6f0;
// src: GUESS (confidence: low)
class System_007aa6f0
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
extern System_007aa6f0 g_kSystem_007aa6f0;

// Makes a slot the current one for as long as it lives.
// src: GUESS (confidence: low)
template <int* piCurrent> struct Scope_007aa6f0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Scope_007aa6f0(int iSlot) : m_iSlot(iSlot), m_iPrevious(*piCurrent) { *piCurrent = iSlot; }
    // src: GUESS (confidence: low)
    __forceinline ~Scope_007aa6f0() { *piCurrent = m_iPrevious; }

    int m_iSlot;
    int m_iPrevious;
};
// src: GUESS (confidence: low)
struct SystemScope_007aa6f0
{
    // src: GUESS (confidence: low)
    __forceinline explicit SystemScope_007aa6f0(int iSlot) : m_iPrevious(g_kSystem_007aa6f0.m_iSlot)
    {
        g_kSystem_007aa6f0.m_iSlot = iSlot;
    }
    // src: GUESS (confidence: low)
    __forceinline ~SystemScope_007aa6f0() { g_kSystem_007aa6f0.m_iSlot = m_iPrevious; }

    int m_iPrevious;
};
// Makes a slot the current one of all three systems.
// src: GUESS (confidence: low)
struct ContextScope_007aa6f0
{
    // src: GUESS (confidence: low)
    __forceinline explicit ContextScope_007aa6f0(int iSlot) : m_kFirst(iSlot), m_kSecond(iSlot), m_kThird(iSlot) {}
    // src: GUESS (confidence: low)
    __forceinline ~ContextScope_007aa6f0() {}

    Scope_007aa6f0<&g_iFirstSlot_007aa6f0> m_kFirst;
    Scope_007aa6f0<&g_iSecondSlot_007aa6f0> m_kSecond;
    SystemScope_007aa6f0 m_kThird;
};

// src: GUESS (confidence: low)
struct Vector3_007aa6f0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_007aa6f0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
class Camera_007aa6f0
{
public:
    // src: GUESS (confidence: low) [0x0079c350]
    void LookAt(const Vector3_007aa6f0& kFrom, const Vector3_007aa6f0& kTo, const Vector3_007aa6f0& kUp);

    char m_ac00[0x17c];
};

// src: GUESS (confidence: low)
class Clock_007aa6f0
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

// The handlers, which are methods.
// src: GUESS (confidence: low) [0x007a9f00]
void OnSetWindow_007a9f00();
// src: GUESS (confidence: low) [0x0085b020]
void OnWindowResizing_0085b020();
// src: GUESS (confidence: low) [0x007a9f90]
void OnWindowResized_007a9f90();
// src: GUESS (confidence: low) [0x007a9e00]
void OnMouseMove_007a9e00();
// src: GUESS (confidence: low) [0x007a9eb0]
void OnMiddleMouseButton_007a9eb0();

// src: GUESS (confidence: low)
class View_007aa6f0
{
public:
    // src: GUESS (confidence: low) [0x007aa6f0]
    bool Initialize();
    // src: GUESS (confidence: low) [0x007aa5f0]
    void RegisterWindowHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007aa670]
    void RegisterHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x0079e520]
    void RegisterMoveHandler(const char* szName, void (*pfnHandler)());
    // src: GUESS (confidence: low) [0x007ac910]
    void RegisterButtonHandler(const char* szName, void (*pfnHandler)());

    char m_ac000[0x24];
    Camera_007aa6f0 m_kCamera;  // +0x024
    Clock_007aa6f0 m_kClock;    // +0x1a0
    char m_ac1b0[0x1bc - 0x1b0];
    int m_iSlot;                 // +0x1bc
};

bool View_007aa6f0::Initialize()
{
    m_iSlot = g_kSlots_007aa6f0.ClaimSlot();
    if (m_iSlot == -1)
        return false;

    ContextScope_007aa6f0 kScope(m_iSlot);
    if (g_pSession_007aa6f0 && (g_pSession_007aa6f0->m_uiFlags & 2))
    {
        if (g_pSession_007aa6f0->m_uiFlags & 1)
            g_kSystem_007aa6f0.StopHost();
        else
            g_kSystem_007aa6f0.StopClient();
    }
    else
        g_kSystem_007aa6f0.Stop();

    Vector3_007aa6f0 kUp(0.0f, 0.0f, 1.0f);
    Vector3_007aa6f0 kTo(0.0f, 0.0f, 0.0f);
    Vector3_007aa6f0 kFrom(0.0f, -50.0f, 40.0f);
    m_kCamera.LookAt(kFrom, kTo, kUp);

    RegisterWindowHandler("SetWindow", OnSetWindow_007a9f00);
    RegisterHandler("WindowResizing", OnWindowResizing_0085b020);
    RegisterHandler("WindowResized", OnWindowResized_007a9f90);
    RegisterMoveHandler("MouseMove", OnMouseMove_007a9e00);
    RegisterButtonHandler("MiddleMouseButton", OnMiddleMouseButton_007a9eb0);

    m_kClock.Start();
    return true;
}
