// Lua bindings of GridButtonControl.
// c5d-cflags: -/GL -/EHsc

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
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
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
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
class GridButtonControl {
public:
    void SetTextureOffset(Vector2);  // src: EXE (confidence: high) [0x006a3880]
    void SetTextureOffsetVal(float, float);  // src: EXE (confidence: high) [0x006a3660]
    void SetText(const char*);  // src: EXE (confidence: high) [0x006a3c70]
    const char* GetText();  // src: EXE (confidence: high) [0x006a36a0]
    void DoAutoSize();  // src: EXE (confidence: high) [0x006a4270]
};

class ExposedType_006a4d10;  // src: GUESS (confidence: low)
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
extern const char kDataKey_0097c5e0[];  // src: GUESS (confidence: medium) [0x0097c5e0]
extern const char kCannotCast_0097c5e8[];  // src: GUESS (confidence: medium) [0x0097c5e8]
extern const char kWrongPointerType_0097c618[];  // src: GUESS (confidence: medium) [0x0097c618]
extern const char kCalledOnNull_0097c760[];  // src: GUESS (confidence: medium) [0x0097c760]
extern const char kCalledOnNull_0097c794[];  // src: GUESS (confidence: medium) [0x0097c794]
extern const char kWrongArgumentCount_0097c7c8[];  // src: GUESS (confidence: medium) [0x0097c7c8]
extern const char kWrongArgumentCount_0097c870[];  // src: GUESS (confidence: medium) [0x0097c870]
extern const char kCalledOnNull_0097c8d8[];  // src: GUESS (confidence: medium) [0x0097c8d8]
extern const char kWrongArgumentCount_0097c940[];  // src: GUESS (confidence: medium) [0x0097c940]
extern const char kCalledOnNull_0097ca10[];  // src: GUESS (confidence: medium) [0x0097ca10]
extern const char kBaseTypeKey_0097ca44[];  // src: GUESS (confidence: medium) [0x0097ca44]
extern const char kWrongArgumentCount_0097ca50[];  // src: GUESS (confidence: medium) [0x0097ca50]
extern const char kTypeNameKey_0097cab8[];  // src: GUESS (confidence: medium) [0x0097cab8]
extern const char kUnknownType_0097cac4[];  // src: GUESS (confidence: medium) [0x0097cac4]
extern const char kTypeNameKey_0097cad8[];  // src: GUESS (confidence: medium) [0x0097cad8]
extern const char kUnknownType_0097cae4[];  // src: GUESS (confidence: medium) [0x0097cae4]
extern const char kCalledOnNull_0097c68c[];  // src: GUESS (confidence: medium) [0x0097c68c]
extern const char kWrongArgumentCount_0097c6c0[];  // src: GUESS (confidence: medium) [0x0097c6c0]
extern const char kFieldY_0097cb1c[];  // src: GUESS (confidence: medium) [0x0097cb1c]
extern const char kFieldX_0097cb20[];  // src: GUESS (confidence: medium) [0x0097cb20]

// src: GUESS (confidence: medium) [0x006a3710]
static bool IsGridButtonControl_006a3710(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a4d10>::pfn) {
        MetaTableFnHolder<ExposedType_006a4d10>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097ca44);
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

// src: GUESS (confidence: medium) [0x006a37b0]
static const char* GridButtonControlTypeName_006a37b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a4d10>::pfn) {
        MetaTableFnHolder<ExposedType_006a4d10>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097cab8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097cac4;
    return name;
}

// src: GUESS (confidence: medium) [0x006a37f0]
static const char* TypeNameAt_006a37f0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097cad8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097cae4;
    return name;
}

// src: GUESS (confidence: medium) [0x006a39d0]
static GridButtonControl* ToGridButtonControl_006a39d0(lua_State* L, int idx) {
    GridButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsGridButtonControl_006a3710(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097c5e0);
            object = (GridButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097c5e8, TypeNameAt_006a37f0(L, idx), GridButtonControlTypeName_006a37b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (GridButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097c618);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006a3a80]
static int CallGridButtonControl_006a3a80(lua_State* L, void (GridButtonControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097c760, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097c7c8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a44e0]
int __cdecl LuaSetTextureOffsetVal_006a44e0(lua_State* L) {
    return CallGridButtonControl_006a3a80(L, &GridButtonControl::SetTextureOffsetVal, "GridButtonControl::SetTextureOffsetVal");
}

// src: GUESS (confidence: medium) [0x006a3b10]
static int CallGridButtonControl_006a3b10(lua_State* L, void (GridButtonControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_0097c794, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097c870, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a4560]
int __cdecl LuaSetText_006a4560(lua_State* L) {
    return CallGridButtonControl_006a3b10(L, &GridButtonControl::SetText, "GridButtonControl::SetText");
}

// src: GUESS (confidence: medium) [0x006a3b80]
static int CallGridButtonControl_006a3b80(lua_State* L, const char* (GridButtonControl::*method)(), const char* name) {
    if (lua_gettop(L) == 1) {
        GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
        if (self) {
            lua_pushstring(L, (self->*method)());
            return 1;
        }
        LogError(kCalledOnNull_0097c8d8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097c940, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a4630]
int __cdecl LuaGetText_006a4630(lua_State* L) {
    return CallGridButtonControl_006a3b80(L, &GridButtonControl::GetText, "GridButtonControl::GetText");
}

// src: GUESS (confidence: medium) [0x006a46a0]
int __cdecl LuaDoAutoSize_006a46a0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
        if (self) {
            self->DoAutoSize();
            return 0;
        }
        LogError(kCalledOnNull_0097ca10, "GridButtonControl::DoAutoSize");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ca50, "GridButtonControl::DoAutoSize", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a4b20]
static Vector2 ReadVector2_006a4b20(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector2(LuaField(table, kFieldX_0097cb20), LuaField(table, kFieldY_0097cb1c));
    return Vector2(0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006a4d90]
static int CallGridButtonControl_006a4d90(lua_State* L, void (GridButtonControl::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
        if (self) {
            Vector2 value = ReadVector2_006a4b20(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_0097c68c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097c6c0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a4f00]
int __cdecl LuaSetTextureOffset_006a4f00(lua_State* L) {
    return CallGridButtonControl_006a4d90(L, &GridButtonControl::SetTextureOffset, "GridButtonControl::SetTextureOffset");
}
