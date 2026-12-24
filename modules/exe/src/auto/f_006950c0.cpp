// c5d-cflags: -/EHsc -/GL
// Destructor of a button: stops listening, tells the interface that nothing is under the mouse, and lets go of its Lua functions.

// src: GUESS (confidence: low)
class Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    void Destroy();
};
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Callback_006950c0 : public LuaRef_00905220
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Callback_006950c0() { Release(); }
};
// src: GUESS (confidence: low)
class __declspec(novtable) Control_006950c0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Control_006950c0() { ((Base_0069f5a0*)this)->Destroy(); }
    char m_ac04[0x3c];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
    char m_ac44[0x40];
};
class Control_0069b1b0;
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00682b40]
    void RemoveHovered(Control_0069b1b0* pControl);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;
// src: GUESS (confidence: low)
struct Delegate_00694f10
{
    int m_i00;        // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void (*m_pfn)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00694f10]
void UnregisterDelegate_00694f10(const Delegate_00694f10& kDelegate);
// src: GUESS (confidence: low) [0x00693cf0]
void OnMessage_00693cf0();
// src: GUESS (confidence: low)
class Base_006b61a0 : public Control_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006950c0]
    virtual ~Base_006b61a0();
    Callback_006950c0 m_akCallbacks[7];  // +0x84, src: GUESS (confidence: low)
};
Base_006b61a0::~Base_006b61a0()
{
    if (m_uiFlags & 0x5c00000)
    {
        Delegate_00694f10 kDelegate;
        kDelegate.m_pfn = OnMessage_00693cf0;
        kDelegate.m_pObject = this;
        UnregisterDelegate_00694f10(kDelegate);
    }
    if (m_uiFlags & 0x10000)
        g_pState_0055bbf0->RemoveHovered((Control_0069b1b0*)this);
    for (int i = 0; i < 7; ++i)
        m_akCallbacks[i].Release();
}
