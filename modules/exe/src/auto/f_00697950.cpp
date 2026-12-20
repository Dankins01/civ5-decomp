// Lua bindings of ColorBoxButtonControl.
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
class ColorBoxButtonControl {
public:
    void SetColor(Vector4);  // src: EXE (confidence: high) [0x0075b7f0]
};

class ExposedType_006978d0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00978780[];  // src: GUESS (confidence: medium) [0x00978780]
extern const char kCannotCast_00978788[];  // src: GUESS (confidence: medium) [0x00978788]
extern const char kWrongPointerType_009787b8[];  // src: GUESS (confidence: medium) [0x009787b8]
extern const char kBaseTypeKey_009787f4[];  // src: GUESS (confidence: medium) [0x009787f4]
extern const char kTypeNameKey_00978800[];  // src: GUESS (confidence: medium) [0x00978800]
extern const char kUnknownType_0097880c[];  // src: GUESS (confidence: medium) [0x0097880c]
extern const char kTypeNameKey_00978818[];  // src: GUESS (confidence: medium) [0x00978818]
extern const char kUnknownType_00978824[];  // src: GUESS (confidence: medium) [0x00978824]
extern const char kCalledOnNull_009786e4[];  // src: GUESS (confidence: medium) [0x009786e4]
extern const char kWrongArgumentCount_00978718[];  // src: GUESS (confidence: medium) [0x00978718]
extern const char kFieldW_00978838[];  // src: GUESS (confidence: medium) [0x00978838]
extern const char kFieldZ_0097883c[];  // src: GUESS (confidence: medium) [0x0097883c]
extern const char kFieldY_00978840[];  // src: GUESS (confidence: medium) [0x00978840]
extern const char kFieldX_00978844[];  // src: GUESS (confidence: medium) [0x00978844]

// src: GUESS (confidence: medium) [0x00697030]
static bool IsColorBoxButtonControl_00697030(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006978d0>::pfn) {
        MetaTableFnHolder<ExposedType_006978d0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009787f4);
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

// src: GUESS (confidence: medium) [0x006970d0]
static const char* ColorBoxButtonControlTypeName_006970d0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006978d0>::pfn) {
        MetaTableFnHolder<ExposedType_006978d0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00978800);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097880c;
    return name;
}

// src: GUESS (confidence: medium) [0x00697110]
static const char* TypeNameAt_00697110(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00978818);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00978824;
    return name;
}

// src: GUESS (confidence: medium) [0x00697230]
static ColorBoxButtonControl* ToColorBoxButtonControl_00697230(lua_State* L, int idx) {
    ColorBoxButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsColorBoxButtonControl_00697030(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00978780);
            object = (ColorBoxButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00978788, TypeNameAt_00697110(L, idx), ColorBoxButtonControlTypeName_006970d0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ColorBoxButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009787b8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006976f0]
static Vector4 ReadVector4_006976f0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector4(LuaField(table, kFieldX_00978844), LuaField(table, kFieldY_00978840), LuaField(table, kFieldZ_0097883c), LuaField(table, kFieldW_00978838));
    return Vector4(0.0f, 0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x00697950]
static int CallColorBoxButtonControl_00697950(lua_State* L, void (ColorBoxButtonControl::*method)(Vector4), const char* name) {
    if (lua_gettop(L) == 2) {
        ColorBoxButtonControl* self = ToColorBoxButtonControl_00697230(L, 1);
        if (self) {
            Vector4 value = ReadVector4_006976f0(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_009786e4, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00978718, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00697ab0]
int __cdecl LuaSetColor_00697ab0(lua_State* L) {
    return CallColorBoxButtonControl_00697950(L, &ColorBoxButtonControl::SetColor, "ColorBoxButtonControl::SetColor");
}
