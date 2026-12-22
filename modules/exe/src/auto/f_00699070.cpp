// A Lua sort comparator for controls: the Lua function is called with the two controls and
// says whether the first goes before the second. When the call fails, the answer is true.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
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

// A control; it can push itself to Lua.
// src: EXE
class ControlBase {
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
};

// src: GUESS (confidence: low)
struct LuaSortFunction_00699070 : public LuaRef_00905440 {
    bool operator()(ControlBase* pA, ControlBase* pB);  // src: GUESS (confidence: low) [0x00699070]

    lua_State* m_pkState;  // src: GUESS (confidence: low)
};

bool LuaSortFunction_00699070::operator()(ControlBase* pA, ControlBase* pB)
{
    Lock_0086a060();
    PushFunction();
    pA->PushToLua(m_pkState);
    pB->PushToLua(m_pkState);
    if (FLua::Details::CallWithErrorHandling(m_pkState, 2, 1))
    {
        bool bBefore = lua_toboolean(m_pkState, -1) != 0;
        lua_settop(m_pkState, -2);
        Unlock_0086a070();
        return bBefore;
    }
    Unlock_0086a070();
    return true;
}
