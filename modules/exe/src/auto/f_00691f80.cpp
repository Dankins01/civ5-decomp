// Lua bindings of ButtonControl.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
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
class ButtonControl {
public:
    void SetTextureOffset(Vector2);  // src: EXE (confidence: high) [0x00691bc0]
    void SetSize(Vector2);  // src: EXE (confidence: high) [0x006992c0]
    bool SetTexture(const char*);  // src: EXE (confidence: high) [0x00691c00]
    void SetTextureOffsetVal(float, float);  // src: EXE (confidence: high) [0x00691e80]
    void SetSizeVal(float, float);  // src: EXE (confidence: high) [0x006998e0]
    void SetText(const char*);  // src: EXE (confidence: high) [0x006922c0]
    const char* GetText();  // src: EXE (confidence: high) [0x00691a30]
    void SetTextureHandle(unsigned int);  // src: EXE (confidence: high) [0x00691a10]
};

class ExposedType_006937e0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_009768a8[];  // src: GUESS (confidence: medium) [0x009768a8]
extern const char kCannotCast_009768b0[];  // src: GUESS (confidence: medium) [0x009768b0]
extern const char kWrongPointerType_009768e0[];  // src: GUESS (confidence: medium) [0x009768e0]
extern const char kCalledOnNull_00976954[];  // src: GUESS (confidence: medium) [0x00976954]
extern const char kWrongArgumentCount_00976988[];  // src: GUESS (confidence: medium) [0x00976988]
extern const char kCalledOnNull_00976a5c[];  // src: GUESS (confidence: medium) [0x00976a5c]
extern const char kWrongArgumentCount_00976b30[];  // src: GUESS (confidence: medium) [0x00976b30]
extern const char kCalledOnNull_00976bd8[];  // src: GUESS (confidence: medium) [0x00976bd8]
extern const char kCalledOnNull_00976c0c[];  // src: GUESS (confidence: medium) [0x00976c0c]
extern const char kWrongArgumentCount_00976c40[];  // src: GUESS (confidence: medium) [0x00976c40]
extern const char kWrongArgumentCount_00976ca8[];  // src: GUESS (confidence: medium) [0x00976ca8]
extern const char kCalledOnNull_00976d44[];  // src: GUESS (confidence: medium) [0x00976d44]
extern const char kInvalidArgument_00976de0[];  // src: GUESS (confidence: medium) [0x00976de0]
extern const char kWrongArgumentCount_00976e18[];  // src: GUESS (confidence: medium) [0x00976e18]
extern const char kBaseTypeKey_00976e80[];  // src: GUESS (confidence: medium) [0x00976e80]
extern const char kTypeNameKey_00976e8c[];  // src: GUESS (confidence: medium) [0x00976e8c]
extern const char kUnknownType_00976e98[];  // src: GUESS (confidence: medium) [0x00976e98]
extern const char kTypeNameKey_00976eac[];  // src: GUESS (confidence: medium) [0x00976eac]
extern const char kUnknownType_00976eb8[];  // src: GUESS (confidence: medium) [0x00976eb8]
extern const char kCalledOnNull_00976a28[];  // src: GUESS (confidence: medium) [0x00976a28]
extern const char kWrongArgumentCount_00976a90[];  // src: GUESS (confidence: medium) [0x00976a90]
extern const char kFieldY_00976f00[];  // src: GUESS (confidence: medium) [0x00976f00]
extern const char kFieldX_00976f04[];  // src: GUESS (confidence: medium) [0x00976f04]

// src: GUESS (confidence: medium) [0x00691c70]
static bool IsButtonControl_00691c70(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00976e80);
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

// src: GUESS (confidence: medium) [0x00691d10]
static const char* ButtonControlTypeName_00691d10(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00976e8c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00976e98;
    return name;
}

// src: GUESS (confidence: medium) [0x00691d50]
static const char* TypeNameAt_00691d50(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00976eac);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00976eb8;
    return name;
}

// src: GUESS (confidence: medium) [0x00691ed0]
static ButtonControl* ToButtonControl_00691ed0(lua_State* L, int idx) {
    ButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsButtonControl_00691c70(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009768a8);
            object = (ButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009768b0, TypeNameAt_00691d50(L, idx), ButtonControlTypeName_00691d10(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009768e0);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00691f80]
static int CallButtonControl_00691f80(lua_State* L, bool (ButtonControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)(lua_tolstring(L, 2, 0)));
            return 1;
        } else {
            LogError(kCalledOnNull_00976954, name);
        }
    } else {
        LogError(kWrongArgumentCount_00976988, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00692b90]
int __cdecl LuaSetTexture_00692b90(lua_State* L) {
    return CallButtonControl_00691f80(L, &ButtonControl::SetTexture, "ButtonControl::SetTexture");
}

// src: GUESS (confidence: medium) [0x00692000]
static int CallButtonControl_00692000(lua_State* L, void (ButtonControl::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_00976a5c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976b30, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00692c70]
int __cdecl LuaSetTextureOffsetVal_00692c70(lua_State* L) {
    return CallButtonControl_00692000(L, &ButtonControl::SetTextureOffsetVal, "ButtonControl::SetTextureOffsetVal");
}

// src: GUESS (confidence: medium) [0x00692f10]
int __cdecl LuaSetSizeVal_00692f10(lua_State* L) {
    return CallButtonControl_00692000(L, &ButtonControl::SetSizeVal, "ButtonControl::SetSizeVal");
}

// src: GUESS (confidence: medium) [0x00692090]
static int CallButtonControl_00692090(lua_State* L, void (ButtonControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_00976bd8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976c40, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00692cf0]
int __cdecl LuaSetText_00692cf0(lua_State* L) {
    return CallButtonControl_00692090(L, &ButtonControl::SetText, "ButtonControl::SetText");
}

// src: GUESS (confidence: medium) [0x00692100]
static int CallButtonControl_00692100(lua_State* L, const char* (ButtonControl::*method)(), const char* name) {
    if (lua_gettop(L) == 1) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
        if (self) {
            lua_pushstring(L, (self->*method)());
            return 1;
        }
        LogError(kCalledOnNull_00976c0c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976ca8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00692dc0]
int __cdecl LuaGetText_00692dc0(lua_State* L) {
    return CallButtonControl_00692100(L, &ButtonControl::GetText, "ButtonControl::GetText");
}

// src: GUESS (confidence: medium) [0x00692160]
static int CallButtonControl_00692160(lua_State* L, void (ButtonControl::*method)(unsigned int), const char* name) {
    if (lua_gettop(L) == 2) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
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
            LogError(kInvalidArgument_00976de0, name);
            return 0;
        }
        LogError(kCalledOnNull_00976d44, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976e18, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00692e30]
int __cdecl LuaSetTextureHandle_00692e30(lua_State* L) {
    return CallButtonControl_00692160(L, &ButtonControl::SetTextureHandle, "ButtonControl::SetTextureHandle");
}

// src: GUESS (confidence: medium) [0x006934d0]
static Vector2 ReadVector2_006934d0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector2(LuaField(table, kFieldX_00976f04), LuaField(table, kFieldY_00976f00));
    return Vector2(0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x00693920]
static int CallButtonControl_00693920(lua_State* L, void (ButtonControl::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        ButtonControl* self = ToButtonControl_00691ed0(L, 1);
        if (self) {
            Vector2 value = ReadVector2_006934d0(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_00976a28, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00976a90, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00693a70]
int __cdecl LuaSetTextureOffset_00693a70(lua_State* L) {
    return CallButtonControl_00693920(L, &ButtonControl::SetTextureOffset, "ButtonControl::SetTextureOffset");
}

// src: GUESS (confidence: medium) [0x00693a90]
int __cdecl LuaSetSize_00693a90(lua_State* L) {
    return CallButtonControl_00693920(L, &ButtonControl::SetSize, "ButtonControl::SetSize");
}
