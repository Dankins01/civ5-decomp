// SliderControl::SetAndCall: sets the value, then tells the Lua callback and the C++ delegate,
// each with the value and the control's two user values.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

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

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x006b5090]
    LuaRef_00905220 Call(float f1, int i2, int i3) const;
};

// Whoever the C++ value handler belongs to.
// src: GUESS (confidence: low)
class ValueHandlerOwner_006b5b50 {
public:
    int m_i0;  // src: GUESS (confidence: low)
};

// A C++ value handler: an object and one of its methods.
// src: GUESS (confidence: low)
struct ValueHandler_006b5b50 {
    bool IsSet() const { return m_pObject != 0 || m_pfnMethod != 0; }  // src: GUESS (confidence: low)
    void operator()(float fValue, int iVoid1, int iVoid2) const {  // src: GUESS (confidence: low)
        (m_pObject->*m_pfnMethod)(fValue, iVoid1, iVoid2);
    }

    ValueHandlerOwner_006b5b50* m_pObject;  // src: GUESS (confidence: low)
    void (ValueHandlerOwner_006b5b50::*m_pfnMethod)(float fValue, int iVoid1, int iVoid2);  // src: GUESS (confidence: low)
};

// src: EXE
class SliderControl {
public:
    void SetValue(float fValue);  // src: EXE [0x006b4b50]
    void SetAndCall(float fValue);  // src: EXE [0x006b5b50]

    char m_pad0[0xf4];  // src: GUESS (confidence: low)
    int m_iVoid1;  // src: GUESS (confidence: low)
    int m_iVoid2;  // src: GUESS (confidence: low)
    char m_padfc[0x108 - 0xfc];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kValueCallback;  // src: GUESS (confidence: low)
    ValueHandler_006b5b50 m_kValueHandler;  // src: GUESS (confidence: low)
    char m_pad118[0x128 - 0x118];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void SliderControl::SetAndCall(float fValue)
{
    SetValue(fValue);
    if (m_kValueCallback.IsFunction())
    {
        LuaRef_00905220 kResult = m_kValueCallback.Call(m_fValue, m_iVoid1, m_iVoid2);
        kResult.Release();
    }
    if (m_kValueHandler.IsSet())
        m_kValueHandler(m_fValue, m_iVoid1, m_iVoid2);
}
