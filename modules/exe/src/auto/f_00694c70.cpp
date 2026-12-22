// Two Base_006950c0 (button) state changes: SetStateAndPost sets a state and, when a C++
// handler or a Lua callback listens for it, posts the state to the current context's handler
// 23; MouseEnter picks the cursor (2 when a click would do something, else 1), shows the
// mouse-over state and marks the control as under the mouse.
// c5d-cflags: -/GL
#include "MessageHandlers.h"

struct lua_State;

// src: GUESS (confidence: low)
struct LuaRef_009053f0 {
    bool IsFunction() const;  // src: GUESS (confidence: low) [0x0086b190]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// A state's C++ handler (as in f_006944c0.cpp).
// src: GUESS (confidence: low)
struct Unk_006944c0 {
    bool IsEmpty() const { return m_a == 0 && m_b == 0; }  // src: GUESS (confidence: low)
    int GetVal_006944c0();  // src: GUESS (confidence: high) [0x006944c0]

    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};

// The message SetStateAndPost posts: the state.
// src: GUESS (confidence: low)
struct StateMessage_00694c70 {
    int m_iState;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Control_0069b1b0 {
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v1a();  // src: GUESS (confidence: low)
    virtual void v1b();  // src: GUESS (confidence: low)
    virtual void v1c();  // src: GUESS (confidence: low)
    virtual void v1d();  // src: GUESS (confidence: low)
    virtual void v1e();  // src: GUESS (confidence: low)
    virtual void v1f();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v2a();  // src: GUESS (confidence: low)
    virtual void v2b();  // src: GUESS (confidence: low)
    virtual void v2c();  // src: GUESS (confidence: low)
    virtual void v2d();  // src: GUESS (confidence: low)
    virtual void v2e();  // src: GUESS (confidence: low)
    virtual void v2f();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void SetCursor(int iCursor);  // src: GUESS (confidence: low)

    void SetMouseOver();  // src: GUESS (confidence: low) [0x0069aaf0]

    char m_pad4[0x40 - 4];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_006950c0 : public Control_0069b1b0 {
public:
    void SetState(int iState);  // src: GUESS (confidence: low) [0x00694880]
    void SetStateAndPost_00694c70(StateMessage_00694c70 kMsg);  // src: GUESS (confidence: low) [0x00694c70]
    void MouseEnter_00694cd0();  // src: GUESS (confidence: low) [0x00694cd0]

    char m_pad44[0x84 - 0x44];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_akCallbacks[7];  // src: GUESS (confidence: low)
    Unk_006944c0 m_akHandlers[7];  // src: GUESS (confidence: low)
};

void Base_006950c0::SetStateAndPost_00694c70(StateMessage_00694c70 kMsg)
{
    int iState = kMsg.m_iState;
    SetState(iState);
    if (!(m_uFlags & 0x2000000) && (!m_akHandlers[iState].IsEmpty() || m_akCallbacks[iState].IsFunction()))
    {
        MessageHandler& kHandler =
            g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[23];
        kHandler.m_pfnHandle(&kMsg, kHandler.m_pContext);
    }
}

void Base_006950c0::MouseEnter_00694cd0()
{
    if (!(m_uFlags & 0x20000))
    {
        if (((m_uFlags & 0x400000) && (!m_akHandlers[0].IsEmpty() || m_akCallbacks[0].IsFunction())) ||
            ((m_uFlags & 0x800000) && (m_akHandlers[2].GetVal_006944c0() != -1 || m_akCallbacks[2].IsFunction())) ||
            ((m_uFlags & 0x1000000) && (m_akHandlers[3].GetVal_006944c0() != -1 || m_akCallbacks[3].IsFunction())))
            SetCursor(2);
        else
            SetCursor(1);
    }
    SetState(5);
    SetMouseOver();
}
