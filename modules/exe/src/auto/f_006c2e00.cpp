// Lua bindings of TextureBarControl.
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
struct Vector4 {
    Vector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    Vector4(const Vector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x, y, z, w;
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
inline Vector4 MakeVector4(const LuaField& x, const LuaField& y, const LuaField& z, const LuaField& w) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    float z_ = z.ToFloat();
    float w_ = w.ToFloat();
    return Vector4(x_, y_, z_, w_);
}

// src: EXE (confidence: high)
class TextureBarControl {
public:
    void SetShadowColor(Vector4);  // src: EXE (confidence: high) [0x006c1b40]
    void SetPercent(float);  // src: EXE (confidence: high) [0x006c1e80]
    void SetShadowPercent(float);  // src: EXE (confidence: high) [0x006c2090]
    void SetPercents(float, float);  // src: EXE (confidence: high) [0x006c22f0]
    bool SetTexture(const char*);  // src: EXE (confidence: high) [0x006c2320]
};

class ExposedType_006c33a0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0098385c[];  // src: GUESS (confidence: medium) [0x0098385c]
extern const char kWrongArgumentCount_00983930[];  // src: GUESS (confidence: medium) [0x00983930]
extern const char kCalledOnNull_009839d0[];  // src: GUESS (confidence: medium) [0x009839d0]
extern const char kCalledOnNull_00983a04[];  // src: GUESS (confidence: medium) [0x00983a04]
extern const char kWrongArgumentCount_00983a38[];  // src: GUESS (confidence: medium) [0x00983a38]
extern const char kWrongArgumentCount_00983ae0[];  // src: GUESS (confidence: medium) [0x00983ae0]
extern const char kDataKey_00983b48[];  // src: GUESS (confidence: medium) [0x00983b48]
extern const char kCannotCast_00983b50[];  // src: GUESS (confidence: medium) [0x00983b50]
extern const char kWrongPointerType_00983b80[];  // src: GUESS (confidence: medium) [0x00983b80]
extern const char kBaseTypeKey_00983bbc[];  // src: GUESS (confidence: medium) [0x00983bbc]
extern const char kTypeNameKey_00983bc8[];  // src: GUESS (confidence: medium) [0x00983bc8]
extern const char kUnknownType_00983bd4[];  // src: GUESS (confidence: medium) [0x00983bd4]
extern const char kTypeNameKey_00983be0[];  // src: GUESS (confidence: medium) [0x00983be0]
extern const char kUnknownType_00983bec[];  // src: GUESS (confidence: medium) [0x00983bec]
extern const char kCalledOnNull_00983828[];  // src: GUESS (confidence: medium) [0x00983828]
extern const char kWrongArgumentCount_00983890[];  // src: GUESS (confidence: medium) [0x00983890]
extern const char kFieldW_00983c1c[];  // src: GUESS (confidence: medium) [0x00983c1c]
extern const char kFieldZ_00983c20[];  // src: GUESS (confidence: medium) [0x00983c20]
extern const char kFieldY_00983c24[];  // src: GUESS (confidence: medium) [0x00983c24]
extern const char kFieldX_00983c28[];  // src: GUESS (confidence: medium) [0x00983c28]

// src: GUESS (confidence: medium) [0x006c1c20]
static bool IsTextureBarControl_006c1c20(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006c33a0>::pfn) {
        MetaTableFnHolder<ExposedType_006c33a0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00983bbc);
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

// src: GUESS (confidence: medium) [0x006c1cc0]
static const char* TextureBarControlTypeName_006c1cc0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006c33a0>::pfn) {
        MetaTableFnHolder<ExposedType_006c33a0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00983bc8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00983bd4;
    return name;
}

// src: GUESS (confidence: medium) [0x006c1d00]
static const char* TypeNameAt_006c1d00(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00983be0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00983bec;
    return name;
}

// src: GUESS (confidence: medium) [0x006c23b0]
static TextureBarControl* ToTextureBarControl_006c23b0(lua_State* L, int idx) {
    TextureBarControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsTextureBarControl_006c1c20(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00983b48);
            object = (TextureBarControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00983b50, TypeNameAt_006c1d00(L, idx), TextureBarControlTypeName_006c1cc0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (TextureBarControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00983b80);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006c2e00]
static int CallTextureBarControl_006c2e00(lua_State* L, void (TextureBarControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        TextureBarControl* self = ToTextureBarControl_006c23b0(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0098385c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00983930, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c3050]
int __cdecl LuaSetPercent_006c3050(lua_State* L) {
    return CallTextureBarControl_006c2e00(L, &TextureBarControl::SetPercent, "TextureBarControl::SetPercent");
}

// src: GUESS (confidence: medium) [0x006c3070]
int __cdecl LuaSetShadowPercent_006c3070(lua_State* L) {
    return CallTextureBarControl_006c2e00(L, &TextureBarControl::SetShadowPercent, "TextureBarControl::SetShadowPercent");
}

// src: GUESS (confidence: medium) [0x006c2e70]
static int CallTextureBarControl_006c2e70(lua_State* L, void (TextureBarControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        TextureBarControl* self = ToTextureBarControl_006c23b0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_009839d0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00983a38, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c3090]
int __cdecl LuaSetPercents_006c3090(lua_State* L) {
    return CallTextureBarControl_006c2e70(L, &TextureBarControl::SetPercents, "TextureBarControl::SetPercents");
}

// src: GUESS (confidence: medium) [0x006c2f00]
static int CallTextureBarControl_006c2f00(lua_State* L, bool (TextureBarControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        TextureBarControl* self = ToTextureBarControl_006c23b0(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)(lua_tolstring(L, 2, 0)));
            return 1;
        } else {
            LogError(kCalledOnNull_00983a04, name);
        }
    } else {
        LogError(kWrongArgumentCount_00983ae0, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x006c30b0]
int __cdecl LuaSetTexture_006c30b0(lua_State* L) {
    return CallTextureBarControl_006c2f00(L, &TextureBarControl::SetTexture, "TextureBarControl::SetTexture");
}

// src: GUESS (confidence: medium) [0x006c31c0]
static Vector4 ReadVector4_006c31c0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector4(LuaField(table, kFieldX_00983c28), LuaField(table, kFieldY_00983c24), LuaField(table, kFieldZ_00983c20), LuaField(table, kFieldW_00983c1c));
    return Vector4(0.0f, 0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006c3420]
static int CallTextureBarControl_006c3420(lua_State* L, void (TextureBarControl::*method)(Vector4), const char* name) {
    if (lua_gettop(L) == 2) {
        TextureBarControl* self = ToTextureBarControl_006c23b0(L, 1);
        if (self) {
            Vector4 value = ReadVector4_006c31c0(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_00983828, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00983890, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c3520]
int __cdecl LuaSetShadowColor_006c3520(lua_State* L) {
    return CallTextureBarControl_006c3420(L, &TextureBarControl::SetShadowColor, "TextureBarControl::SetShadowColor");
}
