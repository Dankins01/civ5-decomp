// Lua bindings of BarControl.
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
class BarControl {
public:
    void SetFGColor(Vector4);  // src: EXE (confidence: high) [0x006904b0]
    void SetBGColor(Vector4);  // src: EXE (confidence: high) [0x006904f0]
    void SetPercent(float);  // src: EXE (confidence: high) [0x00690740]
};

class ExposedType_00691690;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097600c[];  // src: GUESS (confidence: medium) [0x0097600c]
extern const char kWrongArgumentCount_009760e0[];  // src: GUESS (confidence: medium) [0x009760e0]
extern const char kDataKey_00976148[];  // src: GUESS (confidence: medium) [0x00976148]
extern const char kCannotCast_00976150[];  // src: GUESS (confidence: medium) [0x00976150]
extern const char kWrongPointerType_00976180[];  // src: GUESS (confidence: medium) [0x00976180]
extern const char kBaseTypeKey_009761bc[];  // src: GUESS (confidence: medium) [0x009761bc]
extern const char kTypeNameKey_009761c8[];  // src: GUESS (confidence: medium) [0x009761c8]
extern const char kUnknownType_009761d4[];  // src: GUESS (confidence: medium) [0x009761d4]
extern const char kTypeNameKey_009761e0[];  // src: GUESS (confidence: medium) [0x009761e0]
extern const char kUnknownType_009761ec[];  // src: GUESS (confidence: medium) [0x009761ec]
extern const char kCalledOnNull_00975fd8[];  // src: GUESS (confidence: medium) [0x00975fd8]
extern const char kWrongArgumentCount_00976040[];  // src: GUESS (confidence: medium) [0x00976040]
extern const char kFieldW_00976208[];  // src: GUESS (confidence: medium) [0x00976208]
extern const char kFieldZ_0097620c[];  // src: GUESS (confidence: medium) [0x0097620c]
extern const char kFieldY_00976210[];  // src: GUESS (confidence: medium) [0x00976210]
extern const char kFieldX_00976214[];  // src: GUESS (confidence: medium) [0x00976214]

// src: GUESS (confidence: medium) [0x00690380]
static bool IsBarControl_00690380(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00691690>::pfn) {
        MetaTableFnHolder<ExposedType_00691690>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009761bc);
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

// src: GUESS (confidence: medium) [0x00690420]
static const char* BarControlTypeName_00690420(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00691690>::pfn) {
        MetaTableFnHolder<ExposedType_00691690>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009761c8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009761d4;
    return name;
}

// src: GUESS (confidence: medium) [0x00690460]
static const char* TypeNameAt_00690460(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009761e0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009761ec;
    return name;
}

// src: GUESS (confidence: medium) [0x006909b0]
static BarControl* ToBarControl_006909b0(lua_State* L, int idx) {
    BarControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsBarControl_00690380(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00976148);
            object = (BarControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00976150, TypeNameAt_00690460(L, idx), BarControlTypeName_00690420(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (BarControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00976180);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00691200]
static int CallBarControl_00691200(lua_State* L, void (BarControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        BarControl* self = ToBarControl_006909b0(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097600c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009760e0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00691340]
int __cdecl LuaSetPercent_00691340(lua_State* L) {
    return CallBarControl_00691200(L, &BarControl::SetPercent, "BarControl::SetPercent");
}

// src: GUESS (confidence: medium) [0x006914b0]
static Vector4 ReadVector4_006914b0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector4(LuaField(table, kFieldX_00976214), LuaField(table, kFieldY_00976210), LuaField(table, kFieldZ_0097620c), LuaField(table, kFieldW_00976208));
    return Vector4(0.0f, 0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x00691710]
static int CallBarControl_00691710(lua_State* L, void (BarControl::*method)(Vector4), const char* name) {
    if (lua_gettop(L) == 2) {
        BarControl* self = ToBarControl_006909b0(L, 1);
        if (self) {
            Vector4 value = ReadVector4_006914b0(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_00975fd8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976040, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00691880]
int __cdecl LuaSetFGColor_00691880(lua_State* L) {
    return CallBarControl_00691710(L, &BarControl::SetFGColor, "BarControl::SetFGColor");
}

// src: GUESS (confidence: medium) [0x006918a0]
int __cdecl LuaSetBGColor_006918a0(lua_State* L) {
    return CallBarControl_00691710(L, &BarControl::SetBGColor, "BarControl::SetBGColor");
}
