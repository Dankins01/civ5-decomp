// Base_006950c0::SetState (a button's state, 0 to 7): tells the state's C++ handler, then calls
// the state's Lua callback with the control's two user values, the control and its two numbers.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
}

// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

namespace FLua {
namespace Details {
// Calls the function under the arguments with a traceback handler; true when it succeeded.
// src: SDK (FLua)
bool __cdecl CallWithErrorHandling(lua_State* L, unsigned int nArgs, unsigned int nResults);
}  // namespace Details
}  // namespace FLua

// src: GUESS (confidence: low)
class LuaRef_00905440 {
public:
    // Pushes the function; false when it isn't one.
    bool PushFunction() const;  // src: GUESS (confidence: medium) [0x0086b1e0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct LuaRef_009053f0 : public LuaRef_00905440 {
    bool IsFunction() const;  // src: GUESS (confidence: low) [0x0086b190]
};

// src: GUESS (confidence: low)
class LuaRef_00905220 : public LuaRef_009053f0 {
public:
    void Release();  // src: GUESS (confidence: low) [0x0086b230]
};

// src: GUESS (confidence: low)
struct LuaRef_00904ea0 : public LuaRef_00905220 {
    LuaRef_00904ea0(const LuaRef_00904ea0& o);  // src: GUESS (confidence: low) [0x0086ac70]
};

// Whoever a state's C++ handler belongs to.
// src: GUESS (confidence: low)
class StateHandlerOwner_00694880 {
public:
    int m_i0;  // src: GUESS (confidence: low)
};

// A C++ state handler: an object and one of its methods.
// src: GUESS (confidence: low)
struct StateHandler_00694880 {
    bool IsSet() const { return m_pObject != 0 || m_pfnMethod != 0; }  // src: GUESS (confidence: low)
    void operator()(int iVoid1, int iVoid2) const {  // src: GUESS (confidence: low)
        (m_pObject->*m_pfnMethod)(iVoid1, iVoid2);
    }

    StateHandlerOwner_00694880* m_pObject;  // src: GUESS (confidence: low)
    void (StateHandlerOwner_00694880::*m_pfnMethod)(int iVoid1, int iVoid2);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_006950c0 {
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
    virtual void PushToLua(lua_State* L);  // src: GUESS (confidence: low)

    void SetState(int iState);  // src: GUESS (confidence: low) [0x00694880]

    char m_pad4[0x84 - 4];  // src: GUESS (confidence: low)
    // One per state; the clamp above lets state 7 read one past the end, as in the original.
    LuaRef_00904ea0 m_akCallbacks[7];  // src: GUESS (confidence: low)
    StateHandler_00694880 m_akHandlers[7];  // src: GUESS (confidence: low)
    int m_iVoid1;  // src: GUESS (confidence: low)
    int m_iVoid2;  // src: GUESS (confidence: low)
    float m_fVoid3;  // src: GUESS (confidence: low)
    float m_fVoid4;  // src: GUESS (confidence: low)
};

void Base_006950c0::SetState(int iState)
{
    if ((unsigned int)iState > 7)
        iState = 7;
    if (m_akHandlers[iState].IsSet())
        m_akHandlers[iState](m_iVoid1, m_iVoid2);
    Lock_0086a060();
    LuaRef_00904ea0 kCallback(m_akCallbacks[iState]);
    if (kCallback.IsFunction())
    {
        lua_State* L = kCallback.m_L;
        kCallback.PushFunction();
        lua_pushinteger(L, m_iVoid1);
        lua_pushinteger(L, m_iVoid2);
        PushToLua(L);
        lua_pushnumber(L, m_fVoid3);
        lua_pushnumber(L, m_fVoid4);
        FLua::Details::CallWithErrorHandling(L, 5, 0);
    }
    Unlock_0086a070();
    kCallback.Release();
}
