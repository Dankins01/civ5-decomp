// CheckBoxControl::SetAndCall: sets the check state, then tells the C++ delegate and the Lua
// callback, each with the state, the control's two user values and (for Lua) the control.
// c5d-cflags: -/GL

struct lua_State;

// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // Not plain data, so it comes back through a hidden pointer as in the original.
    LuaRef_00905220(const LuaRef_00905220& o) : m_L(o.m_L), m_ref(o.m_ref) {}

    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_ref;
};

class CheckBoxControl;

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00695a00]
    LuaRef_00905220 Call(bool b1, int i2, int i3, CheckBoxControl* pControl) const;
};

// Whoever the C++ check handler belongs to.
// src: GUESS (confidence: low)
class CheckHandlerOwner_006968b0 {
public:
    int m_i0;  // src: GUESS (confidence: low)
};

// A C++ check handler: an object and one of its methods.
// src: GUESS (confidence: low)
struct CheckHandler_006968b0 {
    bool IsSet() const { return m_pObject != 0 || m_pfnMethod != 0; }  // src: GUESS (confidence: low)
    void operator()(bool bChecked, int iVoid1, int iVoid2) const {  // src: GUESS (confidence: low)
        (m_pObject->*m_pfnMethod)(bChecked, iVoid1, iVoid2);
    }

    CheckHandlerOwner_006968b0* m_pObject;  // src: GUESS (confidence: low)
    void (CheckHandlerOwner_006968b0::*m_pfnMethod)(bool bChecked, int iVoid1, int iVoid2);  // src: GUESS (confidence: low)
};

// src: EXE
class CheckBoxControl {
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
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void SetCheck(bool bChecked);  // src: GUESS (confidence: low)

    void SetAndCall(bool bChecked);  // src: EXE [0x006968b0]

    char m_pad4[0xf4 - 4];  // src: GUESS (confidence: low)
    int m_iVoid1;  // src: GUESS (confidence: low)
    int m_iVoid2;  // src: GUESS (confidence: low)
    char m_padfc[0x108 - 0xfc];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kCheckCallback;  // src: GUESS (confidence: low)
    CheckHandler_006968b0 m_kCheckHandler;  // src: GUESS (confidence: low)
};

void CheckBoxControl::SetAndCall(bool bChecked)
{
    SetCheck(bChecked);
    if (m_kCheckHandler.IsSet())
        m_kCheckHandler(bChecked, m_iVoid1, m_iVoid2);
    if (m_kCheckCallback.IsFunction())
    {
        LuaRef_00905220 kResult = m_kCheckCallback.Call(bChecked, m_iVoid1, m_iVoid2, this);
        kResult.Release();
    }
}
