// Lua bindings of GridControl.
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
class GridControl {
public:
    void SetTextureOffset(Vector2);  // src: EXE (confidence: high) [0x006a7e00]
    void SetSizeVal(float, float);  // src: EXE (confidence: high) [0x006998e0]
    void SetTextureOffsetVal(float, float);  // src: EXE (confidence: high) [0x006a7e40]
};

class ExposedType_006a88c0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097d074[];  // src: GUESS (confidence: medium) [0x0097d074]
extern const char kWrongArgumentCount_0097d0a8[];  // src: GUESS (confidence: medium) [0x0097d0a8]
extern const char kDataKey_0097d288[];  // src: GUESS (confidence: medium) [0x0097d288]
extern const char kCannotCast_0097d290[];  // src: GUESS (confidence: medium) [0x0097d290]
extern const char kWrongPointerType_0097d2c0[];  // src: GUESS (confidence: medium) [0x0097d2c0]
extern const char kBaseTypeKey_0097d2fc[];  // src: GUESS (confidence: medium) [0x0097d2fc]
extern const char kTypeNameKey_0097d308[];  // src: GUESS (confidence: medium) [0x0097d308]
extern const char kUnknownType_0097d314[];  // src: GUESS (confidence: medium) [0x0097d314]
extern const char kTypeNameKey_0097d320[];  // src: GUESS (confidence: medium) [0x0097d320]
extern const char kUnknownType_0097d32c[];  // src: GUESS (confidence: medium) [0x0097d32c]
extern const char kCalledOnNull_0097d14c[];  // src: GUESS (confidence: medium) [0x0097d14c]
extern const char kWrongArgumentCount_0097d220[];  // src: GUESS (confidence: medium) [0x0097d220]
extern const char kFieldY_0097d348[];  // src: GUESS (confidence: medium) [0x0097d348]
extern const char kFieldX_0097d34c[];  // src: GUESS (confidence: medium) [0x0097d34c]

// src: GUESS (confidence: medium) [0x006a51d0]
static bool IsGridControl_006a51d0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a88c0>::pfn) {
        MetaTableFnHolder<ExposedType_006a88c0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097d2fc);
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

// src: GUESS (confidence: medium) [0x006a5270]
static const char* GridControlTypeName_006a5270(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a88c0>::pfn) {
        MetaTableFnHolder<ExposedType_006a88c0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097d308);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097d314;
    return name;
}

// src: GUESS (confidence: medium) [0x006a52b0]
static const char* TypeNameAt_006a52b0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097d320);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097d32c;
    return name;
}

// src: GUESS (confidence: medium) [0x006a58c0]
static GridControl* ToGridControl_006a58c0(lua_State* L, int idx) {
    GridControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsGridControl_006a51d0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097d288);
            object = (GridControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097d290, TypeNameAt_006a52b0(L, idx), GridControlTypeName_006a5270(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (GridControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097d2c0);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006a7570]
static int CallGridControl_006a7570(lua_State* L, void (GridControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        GridControl* self = ToGridControl_006a58c0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097d074, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097d0a8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a84d0]
int __cdecl LuaSetSizeVal_006a84d0(lua_State* L) {
    return CallGridControl_006a7570(L, &GridControl::SetSizeVal, "GridControl::SetSizeVal");
}

// src: GUESS (confidence: medium) [0x006a8610]
int __cdecl LuaSetTextureOffsetVal_006a8610(lua_State* L) {
    return CallGridControl_006a7570(L, &GridControl::SetTextureOffsetVal, "GridControl::SetTextureOffsetVal");
}

// src: GUESS (confidence: medium) [0x006a8780]
static Vector2 ReadVector2_006a8780(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector2(LuaField(table, kFieldX_0097d34c), LuaField(table, kFieldY_0097d348));
    return Vector2(0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006a8940]
static int CallGridControl_006a8940(lua_State* L, void (GridControl::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        GridControl* self = ToGridControl_006a58c0(L, 1);
        if (self) {
            Vector2 value = ReadVector2_006a8780(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_0097d14c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097d220, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a8a90]
int __cdecl LuaSetTextureOffset_006a8a90(lua_State* L) {
    return CallGridControl_006a8940(L, &GridControl::SetTextureOffset, "GridControl::SetTextureOffset");
}
