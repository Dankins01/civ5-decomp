// Lua bindings of ImageControl.
// c5d-cflags: -/GL -/EHsc

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium)
struct Vector2 {
    Vector2(float x_, float y_) : x(x_), y(y_) {}
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}
    float x, y;
};

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    bool IsTable() const;  // src: GUESS (confidence: medium) [0x0086b040]
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField {
public:
    LuaField(LuaObject& table, const char* key) : m_table(&table) {
        lua_State* L = table.m_L;
        if (L) {
            lua_checkstack(L, 1);
            lua_pushstring(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    float ToFloat() const;  // src: GUESS (confidence: medium) [0x00677270]
    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
inline Vector2 MakeVector2(const LuaField& x, const LuaField& y) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    return Vector2(x_, y_);
}

// src: EXE (confidence: high)
class ImageControl {
public:
    void SetTextureOffset(Vector2);  // src: EXE (confidence: high) [0x006a8c10]
    void SetSizeVal(float, float);  // src: EXE (confidence: high) [0x006998e0]
    void SetTextureSizeVal(float, float);  // src: EXE (confidence: high) [0x006a8ed0]
    void SetTextureOffsetVal(float, float);  // src: EXE (confidence: high) [0x006a8db0]
    void Resize(float, float);  // src: EXE (confidence: high) [0x006a8f90]
    bool SetTexture(const char*);  // src: EXE (confidence: high) [0x006a8c40]
    bool SetTextureAndResize(const char*);  // src: EXE (confidence: high) [0x006a8ef0]
    void SetTextureHandle(unsigned int);  // src: EXE (confidence: high) [0x006a8c00]
};

class ExposedType_006aa4b0;  // src: GUESS (confidence: low)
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
extern const char kNegativeNumber_0094e798[];  // src: GUESS (confidence: medium) [0x0094e798]
extern const char kCalledOnNull_0097da28[];  // src: GUESS (confidence: medium) [0x0097da28]
extern const char kWrongArgumentCount_0097da90[];  // src: GUESS (confidence: medium) [0x0097da90]
extern const char kCalledOnNull_0097dbd8[];  // src: GUESS (confidence: medium) [0x0097dbd8]
extern const char kCalledOnNull_0097dc0c[];  // src: GUESS (confidence: medium) [0x0097dc0c]
extern const char kWrongArgumentCount_0097dc40[];  // src: GUESS (confidence: medium) [0x0097dc40]
extern const char kInvalidArgument_0097dca8[];  // src: GUESS (confidence: medium) [0x0097dca8]
extern const char kWrongArgumentCount_0097dce0[];  // src: GUESS (confidence: medium) [0x0097dce0]
extern const char kWrongPointerType_0097dd7c[];  // src: GUESS (confidence: medium) [0x0097dd7c]
extern const char kDataKey_0097de20[];  // src: GUESS (confidence: medium) [0x0097de20]
extern const char kCannotCast_0097de28[];  // src: GUESS (confidence: medium) [0x0097de28]
extern const char kBaseTypeKey_0097de58[];  // src: GUESS (confidence: medium) [0x0097de58]
extern const char kTypeNameKey_0097de64[];  // src: GUESS (confidence: medium) [0x0097de64]
extern const char kUnknownType_0097de70[];  // src: GUESS (confidence: medium) [0x0097de70]
extern const char kTypeNameKey_0097de7c[];  // src: GUESS (confidence: medium) [0x0097de7c]
extern const char kUnknownType_0097de88[];  // src: GUESS (confidence: medium) [0x0097de88]
extern const char kCalledOnNull_0097da5c[];  // src: GUESS (confidence: medium) [0x0097da5c]
extern const char kWrongArgumentCount_0097db38[];  // src: GUESS (confidence: medium) [0x0097db38]
extern const char kFieldY_0097dec0[];  // src: GUESS (confidence: medium) [0x0097dec0]
extern const char kFieldX_0097dec4[];  // src: GUESS (confidence: medium) [0x0097dec4]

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

// src: GUESS (confidence: medium) [0x006a9cb0]
static int CallImageControl_006a9cb0(lua_State* L, void (ImageControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        ImageControl* self = ToImageControl_006a9180(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097da28, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097da90, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a9f60]
int __cdecl LuaSetSizeVal_006a9f60(lua_State* L) {
    return CallImageControl_006a9cb0(L, &ImageControl::SetSizeVal, "ImageControl::SetSizeVal");
}

// src: GUESS (confidence: medium) [0x006a9f80]
int __cdecl LuaSetTextureSizeVal_006a9f80(lua_State* L) {
    return CallImageControl_006a9cb0(L, &ImageControl::SetTextureSizeVal, "ImageControl::SetTextureSizeVal");
}

// src: GUESS (confidence: medium) [0x006a9fa0]
int __cdecl LuaSetTextureOffsetVal_006a9fa0(lua_State* L) {
    return CallImageControl_006a9cb0(L, &ImageControl::SetTextureOffsetVal, "ImageControl::SetTextureOffsetVal");
}

// src: GUESS (confidence: medium) [0x006aa0e0]
int __cdecl LuaResize_006aa0e0(lua_State* L) {
    return CallImageControl_006a9cb0(L, &ImageControl::Resize, "ImageControl::Resize");
}

// src: GUESS (confidence: medium) [0x006a9d40]
static int CallImageControl_006a9d40(lua_State* L, bool (ImageControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        ImageControl* self = ToImageControl_006a9180(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)(lua_tolstring(L, 2, 0)));
            return 1;
        } else {
            LogError(kCalledOnNull_0097dbd8, name);
        }
    } else {
        LogError(kWrongArgumentCount_0097dc40, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x006a9fc0]
int __cdecl LuaSetTexture_006a9fc0(lua_State* L) {
    return CallImageControl_006a9d40(L, &ImageControl::SetTexture, "ImageControl::SetTexture");
}

// src: GUESS (confidence: medium) [0x006a9fe0]
int __cdecl LuaSetTextureAndResize_006a9fe0(lua_State* L) {
    return CallImageControl_006a9d40(L, &ImageControl::SetTextureAndResize, "ImageControl::SetTextureAndResize");
}

// src: GUESS (confidence: medium) [0x006a9dc0]
static int CallImageControl_006a9dc0(lua_State* L, void (ImageControl::*method)(unsigned int), const char* name) {
    if (lua_gettop(L) == 2) {
        ImageControl* self = ToImageControl_006a9180(L, 1);
        if (self) {
            bool valid = true;
            double a = lua_tonumber(L, 2);
            if (0.0 > a) {
                LogError(kNegativeNumber_0094e798);
                valid = false;
            }
            if (valid) {
                (self->*method)((unsigned int)a);
                return 0;
            }
            LogError(kInvalidArgument_0097dca8, name);
            return 0;
        }
        LogError(kCalledOnNull_0097dc0c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097dce0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006aa000]
int __cdecl LuaSetTextureHandle_006aa000(lua_State* L) {
    return CallImageControl_006a9dc0(L, &ImageControl::SetTextureHandle, "ImageControl::SetTextureHandle");
}

// src: GUESS (confidence: medium) [0x006aa1f0]
static Vector2 ReadVector2_006aa1f0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector2(LuaField(table, kFieldX_0097dec4), LuaField(table, kFieldY_0097dec0));
    return Vector2(0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006aa530]
static int CallImageControl_006aa530(lua_State* L, void (ImageControl::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        ImageControl* self = ToImageControl_006a9180(L, 1);
        if (self) {
            Vector2 value = ReadVector2_006aa1f0(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_0097da5c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097db38, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006aa620]
int __cdecl LuaSetTextureOffset_006aa620(lua_State* L) {
    return CallImageControl_006aa530(L, &ImageControl::SetTextureOffset, "ImageControl::SetTextureOffset");
}
