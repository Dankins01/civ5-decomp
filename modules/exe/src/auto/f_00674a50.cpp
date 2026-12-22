// More of LuaRef_009053f0's Call overloads (see f_0067f3d0.cpp): each pushes its arguments
// after the function, calls it with the traceback handler and returns the first result. Controls
// go in as a table with the pointer under "CData" and the type's metatable.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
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

class CheckBoxControl;  // src: GUESS (confidence: low)
class EditBoxControl;  // src: GUESS (confidence: low)
class ScrollPanelControl;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct LuaRef_009053f0 : public LuaRef_00905440 {
    LuaRef_00905220 Call() const;  // src: GUESS (confidence: low) [0x00674a50]
    LuaRef_00905220 Call(bool b1) const;  // src: GUESS (confidence: low) [0x00675120]
    LuaRef_00905220 Call(bool b1, bool b2) const;  // src: GUESS (confidence: low) [0x006751e0]
    LuaRef_00905220 Call(float f1) const;  // src: GUESS (confidence: low) [0x00675320]
    LuaRef_00905220 Call(int i1, int i2, int i3) const;  // src: GUESS (confidence: low) [0x006753b0]
    LuaRef_00905220 Call(bool b1, int i2, int i3, CheckBoxControl* pControl) const;  // src: GUESS (confidence: low) [0x00695a00]
    LuaRef_00905220 Call(const char* s1, EditBoxControl* pControl, bool b3) const;  // src: GUESS (confidence: low) [0x006a0d30]
    LuaRef_00905220 Call(ScrollPanelControl* pControl) const;  // src: GUESS (confidence: low) [0x006b3600]
    LuaRef_00905220 Call(float f1, int i2, int i3) const;  // src: GUESS (confidence: low) [0x006b5090]
    LuaRef_00905220 Call(double d1) const;  // src: GUESS (confidence: low) [0x0077d7e0]
    LuaRef_00905220 Call(const char* s1) const;  // src: GUESS (confidence: low) [0x0077d870]
};

class ExposedType_00696d40;  // src: GUESS (confidence: low)
class ExposedType_006a33b0;  // src: GUESS (confidence: low)
class ExposedType_006b47f0;  // src: GUESS (confidence: low)

// Each function's copy of the key the object's pointer is stored under.
extern const char g_szCData_0097802c[];  // src: GUESS (confidence: medium) [0x0097802c]
extern const char g_szCData_0097b90c[];  // src: GUESS (confidence: medium) [0x0097b90c]
extern const char g_szCData_00980c2c[];  // src: GUESS (confidence: medium) [0x00980c2c]

// src: GUESS (confidence: low) [0x00674a50]
LuaRef_00905220 LuaRef_009053f0::Call() const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;

        if (FLua::Details::CallWithErrorHandling(L, 0, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x00675120]
LuaRef_00905220 LuaRef_009053f0::Call(bool b1) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 1);
        lua_pushboolean(L, b1);
        if (FLua::Details::CallWithErrorHandling(L, 1, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x006751e0]
LuaRef_00905220 LuaRef_009053f0::Call(bool b1, bool b2) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 2);
        lua_pushboolean(L, b1);
        lua_pushboolean(L, b2);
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

// src: GUESS (confidence: low) [0x00675320]
LuaRef_00905220 LuaRef_009053f0::Call(float f1) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 1);
        lua_pushnumber(L, f1);
        if (FLua::Details::CallWithErrorHandling(L, 1, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x006753b0]
LuaRef_00905220 LuaRef_009053f0::Call(int i1, int i2, int i3) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 3);
        lua_pushinteger(L, i1);
        lua_pushinteger(L, i2);
        lua_pushinteger(L, i3);
        if (FLua::Details::CallWithErrorHandling(L, 3, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x00695a00]
LuaRef_00905220 LuaRef_009053f0::Call(bool b1, int i2, int i3, CheckBoxControl* pControl) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 4);
        lua_pushboolean(L, b1);
        lua_pushinteger(L, i2);
        lua_pushinteger(L, i3);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_0097802c);
        if (MetaTableFnHolder<ExposedType_00696d40>::pfn) {
            MetaTableFnHolder<ExposedType_00696d40>::pfn(L);
            lua_setmetatable(L, -2);
        }
        if (FLua::Details::CallWithErrorHandling(L, 4, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x006a0d30]
LuaRef_00905220 LuaRef_009053f0::Call(const char* s1, EditBoxControl* pControl, bool b3) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 3);
        lua_pushstring(L, s1);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_0097b90c);
        if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
            MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
            lua_setmetatable(L, -2);
        }
        lua_pushboolean(L, b3);
        if (FLua::Details::CallWithErrorHandling(L, 3, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x006b3600]
LuaRef_00905220 LuaRef_009053f0::Call(ScrollPanelControl* pControl) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 1);
        lua_createtable(L, 0, 0);
        lua_pushlightuserdata(L, pControl);
        lua_setfield(L, -2, g_szCData_00980c2c);
        if (MetaTableFnHolder<ExposedType_006b47f0>::pfn) {
            MetaTableFnHolder<ExposedType_006b47f0>::pfn(L);
            lua_setmetatable(L, -2);
        }
        if (FLua::Details::CallWithErrorHandling(L, 1, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x006b5090]
LuaRef_00905220 LuaRef_009053f0::Call(float f1, int i2, int i3) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 3);
        lua_pushnumber(L, f1);
        lua_pushinteger(L, i2);
        lua_pushinteger(L, i3);
        if (FLua::Details::CallWithErrorHandling(L, 3, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x0077d7e0]
LuaRef_00905220 LuaRef_009053f0::Call(double d1) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 1);
        lua_pushnumber(L, d1);
        if (FLua::Details::CallWithErrorHandling(L, 1, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}

// src: GUESS (confidence: low) [0x0077d870]
LuaRef_00905220 LuaRef_009053f0::Call(const char* s1) const
{
    LuaRef_00905220 kResult;
    Lock_0086a060();
    if (PushFunction()) {
        lua_State* L = m_L;
        lua_checkstack(L, 1);
        lua_pushstring(L, s1);
        if (FLua::Details::CallWithErrorHandling(L, 1, 1)) {
            kResult.Set(L, -1);
            lua_settop(L, -2);
        }
    } else {
        LogError("Attempt to call a FLua::Function with an invalid function");
    }
    Unlock_0086a070();
    return kResult;
}
