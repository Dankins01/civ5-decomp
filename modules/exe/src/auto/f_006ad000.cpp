// Lua bindings of MeterControl.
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
class MeterControl {
public:
    void SetShadowColor(Vector4);  // src: EXE (confidence: high) [0x006abe20]
    void SetPercent(float);  // src: EXE (confidence: high) [0x006ac800]
    void SetShadowPercent(float);  // src: EXE (confidence: high) [0x006ac830]
    void SetPercents(float, float);  // src: EXE (confidence: high) [0x006ac860]
};

class ExposedType_006ad510;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097eb00[];  // src: GUESS (confidence: medium) [0x0097eb00]
extern const char kCalledOnNull_0097eb34[];  // src: GUESS (confidence: medium) [0x0097eb34]
extern const char kWrongArgumentCount_0097eb68[];  // src: GUESS (confidence: medium) [0x0097eb68]
extern const char kWrongArgumentCount_0097ec08[];  // src: GUESS (confidence: medium) [0x0097ec08]
extern const char kWrongPointerType_0097ece4[];  // src: GUESS (confidence: medium) [0x0097ece4]
extern const char kDataKey_0097ed88[];  // src: GUESS (confidence: medium) [0x0097ed88]
extern const char kCannotCast_0097ed90[];  // src: GUESS (confidence: medium) [0x0097ed90]
extern const char kBaseTypeKey_0097edc0[];  // src: GUESS (confidence: medium) [0x0097edc0]
extern const char kTypeNameKey_0097edcc[];  // src: GUESS (confidence: medium) [0x0097edcc]
extern const char kUnknownType_0097edd8[];  // src: GUESS (confidence: medium) [0x0097edd8]
extern const char kTypeNameKey_0097ede4[];  // src: GUESS (confidence: medium) [0x0097ede4]
extern const char kUnknownType_0097edf0[];  // src: GUESS (confidence: medium) [0x0097edf0]
extern const char kCalledOnNull_0097ecb0[];  // src: GUESS (confidence: medium) [0x0097ecb0]
extern const char kWrongArgumentCount_0097ed20[];  // src: GUESS (confidence: medium) [0x0097ed20]
extern const char kFieldW_0097ee0c[];  // src: GUESS (confidence: medium) [0x0097ee0c]
extern const char kFieldZ_0097ee10[];  // src: GUESS (confidence: medium) [0x0097ee10]
extern const char kFieldY_0097ee14[];  // src: GUESS (confidence: medium) [0x0097ee14]
extern const char kFieldX_0097ee18[];  // src: GUESS (confidence: medium) [0x0097ee18]

// src: GUESS (confidence: medium) [0x006abe80]
static bool IsMeterControl_006abe80(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006ad510>::pfn) {
        MetaTableFnHolder<ExposedType_006ad510>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097edc0);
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

// src: GUESS (confidence: medium) [0x006abf20]
static const char* MeterControlTypeName_006abf20(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006ad510>::pfn) {
        MetaTableFnHolder<ExposedType_006ad510>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097edcc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097edd8;
    return name;
}

// src: GUESS (confidence: medium) [0x006abf60]
static const char* TypeNameAt_006abf60(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097ede4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097edf0;
    return name;
}

// src: GUESS (confidence: medium) [0x006ac590]
static MeterControl* ToMeterControl_006ac590(lua_State* L, int idx) {
    MeterControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsMeterControl_006abe80(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097ed88);
            object = (MeterControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097ed90, TypeNameAt_006abf60(L, idx), MeterControlTypeName_006abf20(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (MeterControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097ece4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006ad000]
static int CallMeterControl_006ad000(lua_State* L, void (MeterControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        MeterControl* self = ToMeterControl_006ac590(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097eb00, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097eb68, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006ad1d0]
int __cdecl LuaSetPercent_006ad1d0(lua_State* L) {
    return CallMeterControl_006ad000(L, &MeterControl::SetPercent, "MeterControl::SetPercent");
}

// src: GUESS (confidence: medium) [0x006ad1f0]
int __cdecl LuaSetShadowPercent_006ad1f0(lua_State* L) {
    return CallMeterControl_006ad000(L, &MeterControl::SetShadowPercent, "MeterControl::SetShadowPercent");
}

// src: GUESS (confidence: medium) [0x006ad070]
static int CallMeterControl_006ad070(lua_State* L, void (MeterControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        MeterControl* self = ToMeterControl_006ac590(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097eb34, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097ec08, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006ad210]
int __cdecl LuaSetPercents_006ad210(lua_State* L) {
    return CallMeterControl_006ad070(L, &MeterControl::SetPercents, "MeterControl::SetPercents");
}

// src: GUESS (confidence: medium) [0x006ad330]
static Vector4 ReadVector4_006ad330(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector4(LuaField(table, kFieldX_0097ee18), LuaField(table, kFieldY_0097ee14), LuaField(table, kFieldZ_0097ee10), LuaField(table, kFieldW_0097ee0c));
    return Vector4(0.0f, 0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006ad590]
static int CallMeterControl_006ad590(lua_State* L, void (MeterControl::*method)(Vector4), const char* name) {
    if (lua_gettop(L) == 2) {
        MeterControl* self = ToMeterControl_006ac590(L, 1);
        if (self) {
            Vector4 value = ReadVector4_006ad330(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_0097ecb0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097ed20, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006ad690]
int __cdecl LuaSetShadowColor_006ad690(lua_State* L) {
    return CallMeterControl_006ad590(L, &MeterControl::SetShadowColor, "MeterControl::SetShadowColor");
}
