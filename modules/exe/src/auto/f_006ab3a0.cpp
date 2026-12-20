// Lua bindings of LineControl.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
void __cdecl lua_remove(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
int __cdecl lua_equal(lua_State* L, int idx1, int idx2);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class LineControl {
public:
    void SetStartVal(float, float);  // src: EXE (confidence: high) [0x006ab580]
    void SetEndVal(float, float);  // src: EXE (confidence: high) [0x006ab600]
    void SetColorVal(float, float, float, float);  // src: EXE (confidence: high) [0x006aa8c0]
    void SetWidth(float);  // src: EXE (confidence: high) [0x006ab560]
};

class ExposedType_006abaf0;  // src: GUESS (confidence: low)
namespace FLua {
namespace Details {
// src: EXE (confidence: medium)
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kCalledOnNull_0097e324[];  // src: GUESS (confidence: medium) [0x0097e324]
extern const char kWrongArgumentCount_0097e358[];  // src: GUESS (confidence: medium) [0x0097e358]
extern const char kCalledOnNull_0097e400[];  // src: GUESS (confidence: medium) [0x0097e400]
extern const char kWrongArgumentCount_0097e458[];  // src: GUESS (confidence: medium) [0x0097e458]
extern const char kCalledOnNull_0097e4e8[];  // src: GUESS (confidence: medium) [0x0097e4e8]
extern const char kWrongPointerType_0097e51c[];  // src: GUESS (confidence: medium) [0x0097e51c]
extern const char kWrongArgumentCount_0097e558[];  // src: GUESS (confidence: medium) [0x0097e558]
extern const char kDataKey_0097e5c0[];  // src: GUESS (confidence: medium) [0x0097e5c0]
extern const char kCannotCast_0097e5c8[];  // src: GUESS (confidence: medium) [0x0097e5c8]
extern const char kBaseTypeKey_0097e5f8[];  // src: GUESS (confidence: medium) [0x0097e5f8]
extern const char kTypeNameKey_0097e604[];  // src: GUESS (confidence: medium) [0x0097e604]
extern const char kUnknownType_0097e610[];  // src: GUESS (confidence: medium) [0x0097e610]
extern const char kTypeNameKey_0097e61c[];  // src: GUESS (confidence: medium) [0x0097e61c]
extern const char kUnknownType_0097e628[];  // src: GUESS (confidence: medium) [0x0097e628]

// src: GUESS (confidence: medium) [0x006aa790]
static bool IsLineControl_006aa790(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006abaf0>::pfn) {
        MetaTableFnHolder<ExposedType_006abaf0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097e5f8);
                if (lua_type(L, -1) != LUA_TTABLE) {
                    lua_settop(L, -4);
                    return false;
                }
                lua_remove(L, -2);
            }
            lua_settop(L, -3);
            return true;
        }
        lua_settop(L, -2);
        return false;
    }
    if (lua_getmetatable(L, idx)) {
        lua_settop(L, -2);
        return false;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x006aa830]
static const char* LineControlTypeName_006aa830(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006abaf0>::pfn) {
        MetaTableFnHolder<ExposedType_006abaf0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097e604);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097e610;
    return name;
}

// src: GUESS (confidence: medium) [0x006aa870]
static const char* TypeNameAt_006aa870(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097e61c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097e628;
    return name;
}

// src: GUESS (confidence: medium) [0x006aacb0]
static LineControl* ToLineControl_006aacb0(lua_State* L, int idx) {
    LineControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLineControl_006aa790(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097e5c0);
            object = (LineControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097e5c8, TypeNameAt_006aa870(L, idx), LineControlTypeName_006aa830(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LineControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097e51c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006ab3a0]
static int CallLineControl_006ab3a0(lua_State* L, void (LineControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        LineControl* self = ToLineControl_006aacb0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097e324, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097e358, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006ab790]
int __cdecl LuaSetStartVal_006ab790(lua_State* L) {
    return CallLineControl_006ab3a0(L, &LineControl::SetStartVal, "LineControl::SetStartVal");
}

// src: GUESS (confidence: medium) [0x006ab810]
int __cdecl LuaSetEndVal_006ab810(lua_State* L) {
    return CallLineControl_006ab3a0(L, &LineControl::SetEndVal, "LineControl::SetEndVal");
}

// src: GUESS (confidence: medium) [0x006ab430]
static int CallLineControl_006ab430(lua_State* L, void (LineControl::*method)(float, float, float, float), const char* name) {
    if (lua_gettop(L) == 5) {
        LineControl* self = ToLineControl_006aacb0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            float c = (float)lua_tonumber(L, 4);
            float d = (float)lua_tonumber(L, 5);
            (self->*method)(a, b, c, d);
            return 0;
        }
        LogError(kCalledOnNull_0097e400, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097e458, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006ab890]
int __cdecl LuaSetColorVal_006ab890(lua_State* L) {
    return CallLineControl_006ab430(L, &LineControl::SetColorVal, "LineControl::SetColorVal");
}

// src: GUESS (confidence: medium) [0x006ab4f0]
static int CallLineControl_006ab4f0(lua_State* L, void (LineControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        LineControl* self = ToLineControl_006aacb0(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097e4e8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097e558, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006ab8b0]
int __cdecl LuaSetWidth_006ab8b0(lua_State* L) {
    return CallLineControl_006ab4f0(L, &LineControl::SetWidth, "LineControl::SetWidth");
}
