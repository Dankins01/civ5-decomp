// Lua bindings of ImageControl's UnloadTexture and NormalizeTexture. The helpers that check
// and fetch the control are copies of the ones in f_006a9cb0.cpp: they are static there, and
// this file's functions call them.
// c5d-cflags: -/GL -/EHsc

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
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The texture an image control draws, and its scaling.
// src: GUESS (confidence: low)
class Scaler_006c38e0 {
public:
    void UpdateScales();  // src: GUESS (confidence: low) [0x006c38e0]
    void Unload();  // src: GUESS (confidence: low) [0x006c4e20]
};

// src: EXE
class ImageControl {
public:
    void UnloadTexture() { m_kTexture.Unload(); }  // src: EXE
    void NormalizeTexture() { m_kTexture.UpdateScales(); }  // src: EXE

    char m_pad0[0x84];  // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kTexture;  // src: GUESS (confidence: low)
};

class ExposedType_006aa4b0;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_0097de58[];  // src: GUESS (confidence: medium) [0x0097de58]
extern const char kCannotCast_0097de28[];  // src: GUESS (confidence: medium) [0x0097de28]
extern const char kDataKey_0097de20[];  // src: GUESS (confidence: medium) [0x0097de20]
extern const char kTypeNameKey_0097de64[];  // src: GUESS (confidence: medium) [0x0097de64]
extern const char kTypeNameKey_0097de7c[];  // src: GUESS (confidence: medium) [0x0097de7c]
extern const char kUnknownType_0097de70[];  // src: GUESS (confidence: medium) [0x0097de70]
extern const char kUnknownType_0097de88[];  // src: GUESS (confidence: medium) [0x0097de88]
extern const char kWrongPointerType_0097dd7c[];  // src: GUESS (confidence: medium) [0x0097dd7c]
extern const char kCalledOnNull_0097dd48[];  // src: GUESS (confidence: medium) [0x0097dd48]
extern const char kWrongArgumentCount_0097ddb8[];  // src: GUESS (confidence: medium) [0x0097ddb8]

// src: GUESS (confidence: medium) [0x006a8c80]
static bool IsImageControl_006a8c80(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006aa4b0>::pfn) {
        MetaTableFnHolder<ExposedType_006aa4b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097de58);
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

// src: GUESS (confidence: medium) [0x006a8d20]
static const char* ImageControlTypeName_006a8d20(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006aa4b0>::pfn) {
        MetaTableFnHolder<ExposedType_006aa4b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097de64);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097de70;
    return name;
}

// src: GUESS (confidence: medium) [0x006a8d60]
static const char* TypeNameAt_006a8d60(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097de7c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097de88;
    return name;
}

// src: GUESS (confidence: medium) [0x006a9180]
static ImageControl* ToImageControl_006a9180(lua_State* L, int idx) {
    ImageControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsImageControl_006a8c80(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097de20);
            object = (ImageControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097de28, TypeNameAt_006a8d60(L, idx), ImageControlTypeName_006a8d20(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ImageControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097dd7c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006aa020]
int __cdecl LuaUnloadTexture_006aa020(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ImageControl* self = ToImageControl_006a9180(L, 1);
        if (self) {
            self->UnloadTexture();
            return 0;
        }
        LogError(kCalledOnNull_0097dd48, "ImageControl::UnloadTexture");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ddb8, "ImageControl::UnloadTexture", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006aa080]
int __cdecl LuaNormalizeTexture_006aa080(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ImageControl* self = ToImageControl_006a9180(L, 1);
        if (self) {
            self->NormalizeTexture();
            return 0;
        }
        LogError(kCalledOnNull_0097dd48, "ImageControl::NormalizeTexture");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ddb8, "ImageControl::NormalizeTexture", lua_gettop(L));
    return 0;
}

