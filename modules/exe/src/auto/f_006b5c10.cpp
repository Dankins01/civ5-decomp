// Lua binding of SliderControl's GetValue. The helpers that check and fetch the control are
// copies of the ones in f_006b5950.cpp: they are static there, and this file's function calls
// them.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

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
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class SliderControl {
public:
    float GetValue() { return m_fValue; }  // src: EXE

    char m_pad0[0x128];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

class ExposedType_006b5e10;  // src: GUESS (confidence: low)
namespace FLua {
namespace Details {
// src: EXE
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kBaseTypeKey_00981924[];  // src: GUESS (confidence: medium) [0x00981924]
extern const char kCannotCast_009818b8[];  // src: GUESS (confidence: medium) [0x009818b8]
extern const char kDataKey_009818b0[];  // src: GUESS (confidence: medium) [0x009818b0]
extern const char kTypeNameKey_00981930[];  // src: GUESS (confidence: medium) [0x00981930]
extern const char kTypeNameKey_00981948[];  // src: GUESS (confidence: medium) [0x00981948]
extern const char kUnknownType_0098193c[];  // src: GUESS (confidence: medium) [0x0098193c]
extern const char kUnknownType_00981954[];  // src: GUESS (confidence: medium) [0x00981954]
extern const char kWrongPointerType_009818e8[];  // src: GUESS (confidence: medium) [0x009818e8]
extern const char kCalledOnNull_00981740[];  // src: GUESS (confidence: medium) [0x00981740]
extern const char kWrongArgumentCount_009817a8[];  // src: GUESS (confidence: medium) [0x009817a8]

// src: GUESS (confidence: medium) [0x006b4e90]
static bool IsSliderControl_006b4e90(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b5e10>::pfn) {
        MetaTableFnHolder<ExposedType_006b5e10>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00981924);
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

// src: GUESS (confidence: medium) [0x006b4f30]
static const char* SliderControlTypeName_006b4f30(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b5e10>::pfn) {
        MetaTableFnHolder<ExposedType_006b5e10>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00981930);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0098193c;
    return name;
}

// src: GUESS (confidence: medium) [0x006b4f70]
static const char* TypeNameAt_006b4f70(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00981948);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00981954;
    return name;
}

// src: GUESS (confidence: medium) [0x006b5130]
static SliderControl* ToSliderControl_006b5130(lua_State* L, int idx) {
    SliderControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsSliderControl_006b4e90(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009818b0);
            object = (SliderControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009818b8, TypeNameAt_006b4f70(L, idx), SliderControlTypeName_006b4f30(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (SliderControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009818e8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006b5c10]
int __cdecl LuaGetValue_006b5c10(lua_State* L) {
    if (lua_gettop(L) == 1) {
        SliderControl* self = ToSliderControl_006b5130(L, 1);
        if (self) {
            lua_pushnumber(L, self->GetValue());
            return 1;
        }
        LogError(kCalledOnNull_00981740, "SliderControl::GetValue");
        return 0;
    }
    LogError(kWrongArgumentCount_009817a8, "SliderControl::GetValue", lua_gettop(L));
    return 0;
}

