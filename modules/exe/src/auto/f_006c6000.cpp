// Lua bindings of WorldAnchorControl.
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
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium)
struct Vector3 {
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    float x, y, z;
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
inline Vector3 MakeVector3(const LuaField& x, const LuaField& y, const LuaField& z) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    float z_ = z.ToFloat();
    return Vector3(x_, y_, z_);
}

// src: EXE (confidence: high)
class WorldAnchorControl {
public:
    void SetWorldPosition(Vector3);  // src: EXE (confidence: high) [0x006c5c20]
    void SetWorldPositionVal(float, float, float);  // src: EXE (confidence: high) [0x006c5c50]
    void SetHexPosition(int, int);  // src: EXE (confidence: high) [0x006c5c90]
};

class ExposedType_006c64a0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_009843d0[];  // src: GUESS (confidence: medium) [0x009843d0]
extern const char kWrongArgumentCount_00984420[];  // src: GUESS (confidence: medium) [0x00984420]
extern const char kCalledOnNull_009844b0[];  // src: GUESS (confidence: medium) [0x009844b0]
extern const char kWrongPointerType_009844e4[];  // src: GUESS (confidence: medium) [0x009844e4]
extern const char kWrongArgumentCount_00984520[];  // src: GUESS (confidence: medium) [0x00984520]
extern const char kDataKey_00984590[];  // src: GUESS (confidence: medium) [0x00984590]
extern const char kCannotCast_00984598[];  // src: GUESS (confidence: medium) [0x00984598]
extern const char kBaseTypeKey_009845c8[];  // src: GUESS (confidence: medium) [0x009845c8]
extern const char kTypeNameKey_009845d4[];  // src: GUESS (confidence: medium) [0x009845d4]
extern const char kUnknownType_009845e0[];  // src: GUESS (confidence: medium) [0x009845e0]
extern const char kTypeNameKey_009845ec[];  // src: GUESS (confidence: medium) [0x009845ec]
extern const char kUnknownType_009845f8[];  // src: GUESS (confidence: medium) [0x009845f8]
extern const char kCalledOnNull_009842fc[];  // src: GUESS (confidence: medium) [0x009842fc]
extern const char kWrongArgumentCount_00984330[];  // src: GUESS (confidence: medium) [0x00984330]
extern const char kFieldZ_00984618[];  // src: GUESS (confidence: medium) [0x00984618]
extern const char kFieldY_0098461c[];  // src: GUESS (confidence: medium) [0x0098461c]
extern const char kFieldX_00984620[];  // src: GUESS (confidence: medium) [0x00984620]

// src: GUESS (confidence: medium) [0x006c5310]
static bool IsWorldAnchorControl_006c5310(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006c64a0>::pfn) {
        MetaTableFnHolder<ExposedType_006c64a0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009845c8);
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

// src: GUESS (confidence: medium) [0x006c53b0]
static const char* WorldAnchorControlTypeName_006c53b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006c64a0>::pfn) {
        MetaTableFnHolder<ExposedType_006c64a0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009845d4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009845e0;
    return name;
}

// src: GUESS (confidence: medium) [0x006c53f0]
static const char* TypeNameAt_006c53f0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009845ec);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009845f8;
    return name;
}

// src: GUESS (confidence: medium) [0x006c5630]
static WorldAnchorControl* ToWorldAnchorControl_006c5630(lua_State* L, int idx) {
    WorldAnchorControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsWorldAnchorControl_006c5310(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00984590);
            object = (WorldAnchorControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00984598, TypeNameAt_006c53f0(L, idx), WorldAnchorControlTypeName_006c53b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (WorldAnchorControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009844e4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006c6000]
static int CallWorldAnchorControl_006c6000(lua_State* L, void (WorldAnchorControl::*method)(float, float, float), const char* name) {
    if (lua_gettop(L) == 4) {
        WorldAnchorControl* self = ToWorldAnchorControl_006c5630(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            float c = (float)lua_tonumber(L, 4);
            (self->*method)(a, b, c);
            return 0;
        }
        LogError(kCalledOnNull_009843d0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00984420, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c6200]
int __cdecl LuaSetWorldPositionVal_006c6200(lua_State* L) {
    return CallWorldAnchorControl_006c6000(L, &WorldAnchorControl::SetWorldPositionVal, "WorldAnchorControl::SetWorldPositionVal");
}

// src: GUESS (confidence: medium) [0x006c60a0]
static int CallWorldAnchorControl_006c60a0(lua_State* L, void (WorldAnchorControl::*method)(int, int), const char* name) {
    if (lua_gettop(L) == 3) {
        WorldAnchorControl* self = ToWorldAnchorControl_006c5630(L, 1);
        if (self) {
            int a = lua_tointeger(L, 2);
            int b = lua_tointeger(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_009844b0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00984520, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c6220]
int __cdecl LuaSetHexPosition_006c6220(lua_State* L) {
    return CallWorldAnchorControl_006c60a0(L, &WorldAnchorControl::SetHexPosition, "WorldAnchorControl::SetHexPosition");
}

// src: GUESS (confidence: medium) [0x006c6330]
static Vector3 ReadVector3_006c6330(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector3(LuaField(table, kFieldX_00984620), LuaField(table, kFieldY_0098461c), LuaField(table, kFieldZ_00984618));
    return Vector3(0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006c6520]
static int CallWorldAnchorControl_006c6520(lua_State* L, void (WorldAnchorControl::*method)(Vector3), const char* name) {
    if (lua_gettop(L) == 2) {
        WorldAnchorControl* self = ToWorldAnchorControl_006c5630(L, 1);
        if (self) {
            Vector3 value = ReadVector3_006c6330(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_009842fc, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00984330, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c6610]
int __cdecl LuaSetWorldPosition_006c6610(lua_State* L) {
    return CallWorldAnchorControl_006c6520(L, &WorldAnchorControl::SetWorldPosition, "WorldAnchorControl::SetWorldPosition");
}
