// LuaRef_009053f0::Call(T*, float) for four control types: calls the Lua function with the
// control (as a table with its metatable) and a number, and returns the first result. Each one
// is its own copy of the same code; they differ only in the control's type and in their copy of
// the "CData" key.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushlightuserdata(lua_State* L, void* p);  // src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);  // src: LIB
int __cdecl lua_setmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

namespace FLua {
namespace Details {
// Calls the function under the arguments with a traceback handler; true when it succeeded.
// src: SDK (FLua)
bool __cdecl CallWithErrorHandling(lua_State* L, unsigned int nArgs, unsigned int nResults);
// src: EXE
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// src: GUESS (confidence: low)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    // Takes a reference to the value at idx.
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaRef_00905220 : public LuaObject {
public:
    LuaRef_00905220() {}
    LuaRef_00905220(const LuaRef_00905220& o) : LuaObject(o) {}
};

// src: GUESS (confidence: low)
class LuaRef_00905440 {
public:
    // Pushes the function; false when it isn't one.
    bool PushFunction() const;  // src: GUESS (confidence: medium) [0x0086b1e0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

class Control_006845e0;  // src: GUESS (confidence: low)
class PoolObject_00b22230;  // src: GUESS (confidence: low)
class PoolObject_00b22214;  // src: GUESS (confidence: low)
class Control_0068d3b0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct LuaRef_009053f0 : public LuaRef_00905440 {
    LuaRef_00905220 Call(Control_006845e0* pControl, float fValue) const;  // src: GUESS (confidence: low) [0x0067f3d0]
    LuaRef_00905220 Call(PoolObject_00b22230* pControl, float fValue) const;  // src: GUESS (confidence: low) [0x0068ded0]
    LuaRef_00905220 Call(PoolObject_00b22214* pControl, float fValue) const;  // src: GUESS (confidence: low) [0x0068dfa0]
    LuaRef_00905220 Call(Control_0068d3b0* pControl, float fValue) const;  // src: GUESS (confidence: low) [0x0068e070]
};

class ExposedType_0068f8f0;  // src: GUESS (confidence: low)
class ExposedType_0068f870;  // src: GUESS (confidence: low)
class ExposedType_0068f7f0;  // src: GUESS (confidence: low)
class ExposedType_0068f770;  // src: GUESS (confidence: low)

// Each function's copy of the key the object's pointer is stored under.
extern const char g_szCData_00973600[];  // src: GUESS (confidence: medium) [0x00973600]
extern const char g_szCData_009749bc[];  // src: GUESS (confidence: medium) [0x009749bc]
extern const char g_szCData_009749b4[];  // src: GUESS (confidence: medium) [0x009749b4]
extern const char g_szCData_009749ac[];  // src: GUESS (confidence: medium) [0x009749ac]

// src: GUESS (confidence: low) [0x0067f3d0]
LuaRef_00905220 LuaRef_009053f0::Call(Control_006845e0* pControl, float fValue) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 2);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_00973600);
        if (MetaTableFnHolder<ExposedType_0068f8f0>::pfn) {
            MetaTableFnHolder<ExposedType_0068f8f0>::pfn(L);
            lua_setmetatable(L, -2);
        }
        lua_pushnumber(L, fValue);
        if (FLua::Details::CallWithErrorHandling(L, 2, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x0068ded0]
LuaRef_00905220 LuaRef_009053f0::Call(PoolObject_00b22230* pControl, float fValue) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 2);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_009749bc);
        if (MetaTableFnHolder<ExposedType_0068f870>::pfn) {
            MetaTableFnHolder<ExposedType_0068f870>::pfn(L);
            lua_setmetatable(L, -2);
        }
        lua_pushnumber(L, fValue);
        if (FLua::Details::CallWithErrorHandling(L, 2, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x0068dfa0]
LuaRef_00905220 LuaRef_009053f0::Call(PoolObject_00b22214* pControl, float fValue) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 2);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_009749b4);
        if (MetaTableFnHolder<ExposedType_0068f7f0>::pfn) {
            MetaTableFnHolder<ExposedType_0068f7f0>::pfn(L);
            lua_setmetatable(L, -2);
        }
        lua_pushnumber(L, fValue);
        if (FLua::Details::CallWithErrorHandling(L, 2, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x0068e070]
LuaRef_00905220 LuaRef_009053f0::Call(Control_0068d3b0* pControl, float fValue) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 2);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_009749ac);
        if (MetaTableFnHolder<ExposedType_0068f770>::pfn) {
            MetaTableFnHolder<ExposedType_0068f770>::pfn(L);
            lua_setmetatable(L, -2);
        }
        lua_pushnumber(L, fValue);
        if (FLua::Details::CallWithErrorHandling(L, 2, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}
