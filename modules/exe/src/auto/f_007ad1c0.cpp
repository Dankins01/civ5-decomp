// c5d-cflags: -/EHsc -/GL
// Takes the link down: leaves its three events, stops and shuts down its screens and systems with its own context as the
// current one, then closes its window and frees its context.
// src: GUESS (confidence: low)
// A call to a member function of an object, for an event.
template <class T, class Arg> struct HandlerDelegate_0049d9f0
{
    __forceinline HandlerDelegate_0049d9f0(T* pTarget, void (T::*pfnMethod)(Arg))
    {
        m_pfnMethod = pfnMethod;
        m_pTarget = pTarget;
    }
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_007acce0;
struct Delegate_007acde0;
struct Delegate_007acee0;
struct Delegate_00711be0;
struct MemberStates_007ac700;
// src: GUESS (confidence: low) [0x007acce0]
void Unregister_007acce0(const Delegate_007acce0& kDelegate);
// src: GUESS (confidence: low) [0x007acde0]
void Unregister_007acde0(const Delegate_007acde0& kDelegate);
// src: GUESS (confidence: low) [0x007acee0]
void Unregister_007acee0(const Delegate_007acee0& kDelegate);
// src: GUESS (confidence: low) [0x00709100]
void Unregister_00711be0(const Delegate_00711be0& kDelegate);
// The current entry of three tables.
// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low) [0x02894a00]
extern int g_handler_02894a00;
// src: GUESS (confidence: low) [0x02895780]
extern int g_Idx_00583620;

// Makes an entry the current one for as long as it lives.
// src: GUESS (confidence: low)
template <int* piCurrent> struct Scope_007ae100
{
    __forceinline explicit Scope_007ae100(int iEntry) : m_iEntry(iEntry),
        m_iPrevious(*piCurrent) { *piCurrent = iEntry; }
    __forceinline ~Scope_007ae100() { *piCurrent = m_iPrevious; }
    int m_iEntry;
    int m_iPrevious;
};

// Makes an entry the current one of all three tables.
// src: GUESS (confidence: low)
struct ContextScope_007ae100
{
    __forceinline explicit ContextScope_007ae100(int iEntry) : m_kFirst(iEntry), m_kSecond(iEntry), m_kThird(iEntry) {}
    __forceinline ~ContextScope_007ae100() {}
    Scope_007ae100<&g_currentHandler_00668db0> m_kFirst;
    Scope_007ae100<&g_handler_02894a00> m_kSecond;
    Scope_007ae100<&g_Idx_00583620> m_kThird;
};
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
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x0061d580]
    void Close();
    // src: GUESS (confidence: low) [0x00621090]
    void Shutdown();
    char m_ac000[0x5c4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x005066b0]
    void Update();
    // src: GUESS (confidence: low) [0x00508380]
    void Close();
};
// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low) [0x00510a20]
    void Clear();
};
// src: GUESS (confidence: low)
struct WindowId_004205b0
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WindowList_004205b0
{
public:
    // src: GUESS (confidence: low) [0x004205b0]
    void Close(WindowId_004205b0 kId);
};
// src: GUESS (confidence: low) [0x02c63830]
extern WindowList_004205b0* g_pTargets_02c63830;
// src: GUESS (confidence: low)
class Task_008255b0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(Task_008255b0* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class SlotSet_0079e860
{
public:
    // src: GUESS (confidence: low) [0x005ece30]
    void ClearSlot(unsigned int uiSlot);
};
// src: GUESS (confidence: low) [0x01893958]
extern SlotSet_0079e860 g_kSlots_0079e860;
// src: GUESS (confidence: low)
class Sender_007ac700
{
public:
    // src: GUESS (confidence: low) [0x007ad1c0]
    void Close();
    // src: GUESS (confidence: low) [0x007ab8b0]
    void OnEvent3b(int iEvent);
    // src: GUESS (confidence: low) [0x007ab550]
    void OnEvent3c(int iEvent);
    // src: GUESS (confidence: low) [0x007ab5a0]
    void OnEvent3d(int iEvent);
    // src: GUESS (confidence: low) [0x007ac700]
    void SendMemberStates(const MemberStates_007ac700& kStates);
    char m_ac00000[0x20];  // src: GUESS (confidence: low)
    WindowId_004205b0 m_kWindow;  // src: GUESS (confidence: low)
    Task_008255b0* m_pkTask;  // src: GUESS (confidence: low)
    FieldOwner_00510a20 m_kFields;  // src: GUESS (confidence: low)
    char m_ac00029[0x1005c - 0x29];  // src: GUESS (confidence: low)
    Screen_0061d580 m_kFirst;  // src: GUESS (confidence: low)
    Screen_005066b0 m_kSecond;  // src: GUESS (confidence: low)
    char m_ac10621[0x249e0 - 0x10621];  // src: GUESS (confidence: low)
    CmdListOwner_0064b400 m_kCommands;  // src: GUESS (confidence: low)
    System_0059e070 m_kSystem;  // src: GUESS (confidence: low)
    char m_ac24af1[0x24e54 - 0x24af1];  // src: GUESS (confidence: low)
    int m_iContext;  // src: GUESS (confidence: low)
};

void Sender_007ac700::Close()
{
    {
        ContextScope_007ae100 kScope(m_iContext);
        {
            HandlerDelegate_0049d9f0<Sender_007ac700, int> kDelegate(this, &Sender_007ac700::OnEvent3b);
            Unregister_007acce0((const Delegate_007acce0&)kDelegate);
        }
        {
            HandlerDelegate_0049d9f0<Sender_007ac700, int> kDelegate(this, &Sender_007ac700::OnEvent3c);
            Unregister_007acde0((const Delegate_007acde0&)kDelegate);
        }
        {
            HandlerDelegate_0049d9f0<Sender_007ac700, int> kDelegate(this, &Sender_007ac700::OnEvent3d);
            Unregister_007acee0((const Delegate_007acee0&)kDelegate);
        }
        {
            HandlerDelegate_0049d9f0<Sender_007ac700, const MemberStates_007ac700&> kDelegate(this,
                    &Sender_007ac700::SendMemberStates);
            Unregister_00711be0((const Delegate_00711be0&)kDelegate);
        }
        m_kCommands.ClearCommands();
        m_kSystem.Reset();
        m_kFirst.Close();
        m_kSecond.Update();
        m_kFields.Clear();
        m_kCommands.Clear();
        m_kSystem.Close();
        m_kFirst.Shutdown();
        m_kSecond.Close();
    }
    g_pTargets_02c63830->Close(m_kWindow);
    if (m_pkTask)
        g_pkTextures_0044d0f0->DeleteTask(m_pkTask);
    g_kSlots_0079e860.ClearSlot(m_iContext);
}
