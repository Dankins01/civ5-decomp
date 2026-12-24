// Lua binding of EditBoxControl's HasFocus.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class EditBoxControl {
public:
    bool HasFocus() const;  // src: EXE [0x006a0600]
};

// Each function has a copy of its own of these texts.
extern const char kCalledOnNull_0097bb64[];  // src: GUESS (confidence: medium) [0x0097bb64]
extern const char kWrongArgumentCount_0097bc00[];  // src: GUESS (confidence: medium) [0x0097bc00]

class ExposedType_006a33b0;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_0097bf58[];  // src: GUESS (confidence: medium) [0x0097bf58]
extern const char kDataKey_0097bf7c[];  // src: GUESS (confidence: medium) [0x0097bf7c]
extern const char kCannotCast_0097bf84[];  // src: GUESS (confidence: medium) [0x0097bf84]
extern const char kWrongPointerType_0097bfb4[];  // src: GUESS (confidence: medium) [0x0097bfb4]
extern const char kBaseTypeKey_0097bff0[];  // src: GUESS (confidence: medium) [0x0097bff0]
extern const char kTypeNameKey_0097bffc[];  // src: GUESS (confidence: medium) [0x0097bffc]
extern const char kUnknownType_0097c008[];  // src: GUESS (confidence: medium) [0x0097c008]
extern const char kTypeNameKey_0097c014[];  // src: GUESS (confidence: medium) [0x0097c014]
extern const char kUnknownType_0097c020[];  // src: GUESS (confidence: medium) [0x0097c020]

// src: GUESS (confidence: medium) [0x006a0410]
static bool IsEditBoxControl_006a0410(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097bf58);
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

// src: GUESS (confidence: medium) [0x006a04f0]
static bool IsConstEditBoxControl_006a04f0(lua_State* L, int idx) {
    if (IsEditBoxControl_006a0410(L, idx))
        return true;
    if (MetaTableFnHolder<const ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<const ExposedType_006a33b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097bff0);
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

// src: GUESS (confidence: medium) [0x006a05b0]
static const char* ConstEditBoxControlTypeName_006a05b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<const ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<const ExposedType_006a33b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097bffc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097c008;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0610]
static const char* TypeNameAt_006a0610(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097c014);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097c020;
    return name;
}

// src: GUESS (confidence: medium) [0x006a10d0]
static const EditBoxControl* ToConstEditBoxControl_006a10d0(lua_State* L, int idx) {
    const EditBoxControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsConstEditBoxControl_006a04f0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097bf7c);
            object = (const EditBoxControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097bf84, TypeNameAt_006a0610(L, idx), ConstEditBoxControlTypeName_006a05b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (const EditBoxControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097bfb4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006a2580]
static int CallEditBoxControl_006a2580(lua_State* L, bool (EditBoxControl::*method)() const, const char* name) {
    if (lua_gettop(L) == 1) {
        const EditBoxControl* self = ToConstEditBoxControl_006a10d0(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)());
            return 1;
        }
        LogError(kCalledOnNull_0097bb64, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097bc00, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a3220]
int __cdecl LuaHasFocus_006a3220(lua_State* L) {
    return CallEditBoxControl_006a2580(L, &EditBoxControl::HasFocus, "EditBoxControl::HasFocus");
}
