// c5d-cflags: -/EHsc -/GL
// Shuts the effect preview's view down: takes its handler out, clears its effects and its world with the view's slot of the
// message systems as the current one, then closes its window and gives the slot back.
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
struct Delegate_0079e630
{
    __forceinline Delegate_0079e630(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079e630]
void Unregister_0079e630(const Delegate_0079e630& kDelegate);
// The handler of the posted message, which is a method.
// src: GUESS (confidence: low) [0x0079d8a0]
void OnMessage_0079e860();
// src: GUESS (confidence: low)
class CmdListOwner_0064b400
{
public:
    // src: GUESS (confidence: low) [0x0064b400]
    void ClearCommands();
    // src: GUESS (confidence: low) [0x0064c3a0]
    void Clear();
    char m_ac000[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e070]
    void Reset();
    // src: GUESS (confidence: low) [0x0059dfe0]
    void Close();
    char m_ac000[0x2e4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct WindowId_007a9ec0
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Windows_007a9ec0
{
public:
    // src: GUESS (confidence: low) [0x004205b0]
    void Close(WindowId_007a9ec0 kId);
};
// src: GUESS (confidence: low) [0x02c63830]
extern Windows_007a9ec0* g_pkWindows_007a9ec0;
// src: GUESS (confidence: low)
class Queue_007a9ec0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(void* pTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_007a9ec0* g_pkQueue_007a9ec0;
// src: GUESS (confidence: low)
class Slots_007a9ec0
{
public:
    // src: GUESS (confidence: low) [0x005ece30]
    void ClearSlot(unsigned int uiSlot);
};
// src: GUESS (confidence: low) [0x01893958]
extern Slots_007a9ec0 g_kSlots_007a9ec0;
// src: GUESS (confidence: low)
class View_0079e730
{
public:
    // src: GUESS (confidence: low) [0x0079e730]
    void Close();
    char m_ac000[0x1c];  // src: GUESS (confidence: low)
    WindowId_007a9ec0 m_kWindow;  // src: GUESS (confidence: low)
    void* m_pTask;  // src: GUESS (confidence: low)
    char m_ac024[0xc];  // src: GUESS (confidence: low)
    CmdListOwner_0064b400 m_kEffects;  // src: GUESS (confidence: low)
    System_0059e070 m_kWorld;  // src: GUESS (confidence: low)
    int m_iSlot;  // src: GUESS (confidence: low)
};

void View_0079e730::Close()
{
    {
        ContextScope_0079e860 kScope(m_iSlot);
        Unregister_0079e630(Delegate_0079e630(this, OnMessage_0079e860));
        m_kEffects.ClearCommands();
        m_kWorld.Reset();
        m_kEffects.Clear();
        m_kWorld.Close();
    }
    g_pkWindows_007a9ec0->Close(m_kWindow);
    if (m_pTask)
        g_pkQueue_007a9ec0->DeleteTask(m_pTask);
    g_kSlots_007a9ec0.ClearSlot(m_iSlot);
}
