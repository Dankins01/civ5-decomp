// Lua bindings of UIManager: GetNamedContextCount, GetGameGridTopLeft/BottomRight, SetUICursor.
// The UIManager type check and conversion are this file's own copies of the ones in
// f_0067f650.cpp (they're file statics there).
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
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    bool IsTable() const;  // src: GUESS (confidence: medium) [0x0086b040]
    // Stores a value under the key `key` in this table.
    void SetInteger_006dd160(const LuaObject& key, int value);  // src: GUESS (confidence: low) [0x006dd160]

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
    void operator=(int value) { m_table->SetInteger_006dd160(m_value, value); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// Two integers (a grid position).
// src: GUESS (confidence: medium)
struct FGXInt2 {
    FGXInt2(int x_, int y_) : x(x_), y(y_) {}
    int x, y;
};

// src: EXE
class UIManager {
public:
    unsigned int GetNamedContextCount(const char*);  // src: EXE [0x0067e530]
    FGXInt2 GetGameGridTopLeft(int);  // src: EXE [0x0067cd20]
    FGXInt2 GetGameGridBottomRight(int);  // src: EXE [0x0067cd50]
    unsigned int SetUICursor(unsigned int);  // src: EXE [0x00686250]
};

class ExposedType_006825a0;  // src: GUESS (confidence: low)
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
extern const char kNegativeNumber_0094e798[];  // src: GUESS (confidence: medium) [0x0094e798]
extern const char kCalledOnNull_00972d44[];  // src: GUESS (confidence: medium) [0x00972d44]
extern const char kInvalidArgument_00972de0[];  // src: GUESS (confidence: medium) [0x00972de0]
extern const char kWrongArgumentCount_00972e18[];  // src: GUESS (confidence: medium) [0x00972e18]
extern const char kCalledOnNull_00972eb8[];  // src: GUESS (confidence: medium) [0x00972eb8]
extern const char kWrongArgumentCount_00972f20[];  // src: GUESS (confidence: medium) [0x00972f20]
extern const char kCalledOnNull_00973528[];  // src: GUESS (confidence: medium) [0x00973528]
extern const char kWrongArgumentCount_00973598[];  // src: GUESS (confidence: medium) [0x00973598]
extern const char kDataKey_00973660[];  // src: GUESS (confidence: medium) [0x00973660]
extern const char kCannotCast_00973668[];  // src: GUESS (confidence: medium) [0x00973668]
extern const char kWrongPointerType_00973698[];  // src: GUESS (confidence: medium) [0x00973698]
extern const char kBaseTypeKey_0097376c[];  // src: GUESS (confidence: medium) [0x0097376c]
extern const char kTypeNameKey_00973778[];  // src: GUESS (confidence: medium) [0x00973778]
extern const char kUnknownType_00973784[];  // src: GUESS (confidence: medium) [0x00973784]
extern const char kTypeNameKey_009737b4[];  // src: GUESS (confidence: medium) [0x009737b4]
extern const char kUnknownType_009737c0[];  // src: GUESS (confidence: medium) [0x009737c0]
extern const char kFieldX_00973804[];  // src: GUESS (confidence: medium) [0x00973804]
extern const char kFieldY_00973808[];  // src: GUESS (confidence: medium) [0x00973808]

// src: GUESS (confidence: medium) [0x0067d040]
static bool IsUIManager_0067d040(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006825a0>::pfn) {
        MetaTableFnHolder<ExposedType_006825a0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097376c);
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

// src: GUESS (confidence: medium) [0x0067d0e0]
static const char* UIManagerTypeName_0067d0e0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006825a0>::pfn) {
        MetaTableFnHolder<ExposedType_006825a0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00973778);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00973784;
    return name;
}

// src: GUESS (confidence: medium) [0x0067ceb0]
static const char* TypeNameAt_0067ceb0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009737b4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009737c0;
    return name;
}

// src: GUESS (confidence: medium) [0x0067da10]
static UIManager* ToUIManager_0067da10(lua_State* L, int idx) {
    UIManager* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsUIManager_0067d040(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00973660);
            object = (UIManager*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00973668, TypeNameAt_0067ceb0(L, idx), UIManagerTypeName_0067d0e0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (UIManager*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00973698);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00680de0]
static void PushInt2_00680de0(lua_State* L, const FGXInt2& v) {
    lua_createtable(L, 0, 2);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_00973804) = v.x;
    LuaField(table, kFieldY_00973808) = v.y;
}

// src: GUESS (confidence: medium) [0x0067f740]
static int CallUIManager_0067f740(lua_State* L, unsigned int (UIManager::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            lua_pushnumber(L, (self->*method)(a));
            return 1;
        } else {
            LogError(kCalledOnNull_00973528, name);
        }
    } else {
        LogError(kWrongArgumentCount_00973598, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00680ed0]
static int CallUIManager_00680ed0(lua_State* L, FGXInt2 (UIManager::*method)(int), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            int a = lua_tointeger(L, 2);
            FGXInt2 r = (self->*method)(a);
            PushInt2_00680de0(L, r);
            return 1;
        } else {
            LogError(kCalledOnNull_00972eb8, name);
        }
    } else {
        LogError(kWrongArgumentCount_00972f20, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0067f560]
static int CallUIManager_0067f560(lua_State* L, unsigned int (UIManager::*method)(unsigned int), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            bool valid = true;
            double a = lua_tonumber(L, 2);
            if (0.0 > a) {
                LogError(kNegativeNumber_0094e798);
                valid = false;
            }
            if (valid) {
                lua_pushnumber(L, (self->*method)((unsigned int)a));
                return 1;
            }
            LogError(kInvalidArgument_00972de0, name);
            return 0;
        } else {
            LogError(kCalledOnNull_00972d44, name);
        }
    } else {
        LogError(kWrongArgumentCount_00972e18, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x006802c0]
int __cdecl LuaGetNamedContextCount_006802c0(lua_State* L) {
    return CallUIManager_0067f740(L, &UIManager::GetNamedContextCount, "UIManager::GetNamedContextCount");
}

// src: GUESS (confidence: medium) [0x00682140]
int __cdecl LuaGetGameGridTopLeft_00682140(lua_State* L) {
    return CallUIManager_00680ed0(L, &UIManager::GetGameGridTopLeft, "UIManager::GetGameGridTopLeft");
}

// src: GUESS (confidence: medium) [0x00682160]
int __cdecl LuaGetGameGridBottomRight_00682160(lua_State* L) {
    return CallUIManager_00680ed0(L, &UIManager::GetGameGridBottomRight, "UIManager::GetGameGridBottomRight");
}

// src: GUESS (confidence: medium) [0x006862d0]
int __cdecl LuaSetUICursor_006862d0(lua_State* L) {
    return CallUIManager_0067f560(L, &UIManager::SetUICursor, "UIManager::SetUICursor");
}
