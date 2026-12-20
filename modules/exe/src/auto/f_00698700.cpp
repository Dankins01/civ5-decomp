// Lua bindings of ColorBoxControl.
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
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class ColorBoxControl {
public:
    void SetColorVal(float, float, float, float);  // src: EXE (confidence: high) [0x00697de0]
    void SetColorChannel(int, float);  // src: EXE (confidence: high) [0x00697c90]
};

class ExposedType_00698c20;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_00978ccc[];  // src: GUESS (confidence: medium) [0x00978ccc]
extern const char kWrongArgumentCount_00978da0[];  // src: GUESS (confidence: medium) [0x00978da0]
extern const char kCalledOnNull_00978e54[];  // src: GUESS (confidence: medium) [0x00978e54]
extern const char kWrongArgumentCount_00978e88[];  // src: GUESS (confidence: medium) [0x00978e88]
extern const char kDataKey_00978ef8[];  // src: GUESS (confidence: medium) [0x00978ef8]
extern const char kCannotCast_00978f00[];  // src: GUESS (confidence: medium) [0x00978f00]
extern const char kWrongPointerType_00978f30[];  // src: GUESS (confidence: medium) [0x00978f30]
extern const char kBaseTypeKey_00978f6c[];  // src: GUESS (confidence: medium) [0x00978f6c]
extern const char kTypeNameKey_00978f78[];  // src: GUESS (confidence: medium) [0x00978f78]
extern const char kUnknownType_00978f84[];  // src: GUESS (confidence: medium) [0x00978f84]
extern const char kTypeNameKey_00978f90[];  // src: GUESS (confidence: medium) [0x00978f90]
extern const char kUnknownType_00978f9c[];  // src: GUESS (confidence: medium) [0x00978f9c]

// src: GUESS (confidence: medium) [0x00697cb0]
static bool IsColorBoxControl_00697cb0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00698c20>::pfn) {
        MetaTableFnHolder<ExposedType_00698c20>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00978f6c);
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

// src: GUESS (confidence: medium) [0x00697d50]
static const char* ColorBoxControlTypeName_00697d50(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00698c20>::pfn) {
        MetaTableFnHolder<ExposedType_00698c20>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00978f78);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00978f84;
    return name;
}

// src: GUESS (confidence: medium) [0x00697d90]
static const char* TypeNameAt_00697d90(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00978f90);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00978f9c;
    return name;
}

// src: GUESS (confidence: medium) [0x00698350]
static ColorBoxControl* ToColorBoxControl_00698350(lua_State* L, int idx) {
    ColorBoxControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsColorBoxControl_00697cb0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00978ef8);
            object = (ColorBoxControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00978f00, TypeNameAt_00697d90(L, idx), ColorBoxControlTypeName_00697d50(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ColorBoxControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00978f30);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00698700]
static int CallColorBoxControl_00698700(lua_State* L, void (ColorBoxControl::*method)(float, float, float, float), const char* name) {
    if (lua_gettop(L) == 5) {
        ColorBoxControl* self = ToColorBoxControl_00698350(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            float c = (float)lua_tonumber(L, 4);
            float d = (float)lua_tonumber(L, 5);
            (self->*method)(a, b, c, d);
            return 0;
        }
        LogError(kCalledOnNull_00978ccc, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00978da0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00698910]
int __cdecl LuaSetColorVal_00698910(lua_State* L) {
    return CallColorBoxControl_00698700(L, &ColorBoxControl::SetColorVal, "ColorBoxControl::SetColorVal");
}

// src: GUESS (confidence: medium) [0x006987c0]
static int CallColorBoxControl_006987c0(lua_State* L, void (ColorBoxControl::*method)(int, float), const char* name) {
    if (lua_gettop(L) == 3) {
        ColorBoxControl* self = ToColorBoxControl_00698350(L, 1);
        if (self) {
            int a = lua_tointeger(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_00978e54, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00978e88, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00698930]
int __cdecl LuaSetColorChannel_00698930(lua_State* L) {
    return CallColorBoxControl_006987c0(L, &ColorBoxControl::SetColorChannel, "ColorBoxControl::SetColorChannel");
}
