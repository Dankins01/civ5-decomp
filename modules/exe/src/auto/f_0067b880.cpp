// Lua bindings of LuaObject_0067b990, LuaObject_0067ba40, LuaObject_0067baf0, ToolTipManager.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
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
class LuaRef {
public:
    LuaRef(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x00869fb0]
    LuaRef(const LuaRef& other);  // src: GUESS (confidence: medium) [0x0086acd0]

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00674b40]
void __cdecl CheckRef_00674b40(LuaRef* ref, bool* valid);

class ToolTipManager;  // src: GUESS (confidence: low)
class LuaObject_0067b990;  // src: GUESS (confidence: low)
class LuaObject_0067ba40;  // src: GUESS (confidence: low)
class LuaObject_0067baf0;  // src: GUESS (confidence: low)

// src: EXE (confidence: high)
class ToolTipManager {
public:
    void SetToolTipString(const char*);  // src: EXE (confidence: high) [0x0067c6b0]
    void SetToolTipType(const char*);  // src: EXE (confidence: high) [0x0067c630]
    void GetTypeControlTable(const char*, LuaRef);  // src: EXE (confidence: high) [0x0067bf80]
    void RegisterBasicControls(LuaObject_0067b990*, LuaObject_0067b990*, LuaObject_0067ba40*, LuaObject_0067baf0*);  // src: EXE (confidence: high) [0x0067bf20]
};
// src: GUESS (confidence: low)
class LuaObject_0067b990 {
public:
};
// src: GUESS (confidence: low)
class LuaObject_0067ba40 {
public:
};
// src: GUESS (confidence: low)
class LuaObject_0067baf0 {
public:
};

class ExposedType_00677f60;  // src: GUESS (confidence: low)
class ExposedType_0067bde0;  // src: GUESS (confidence: low)
class ExposedType_006a88c0;  // src: GUESS (confidence: low)
class ExposedType_006bc570;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_009712dc[];  // src: GUESS (confidence: medium) [0x009712dc]
extern const char kWrongArgumentCount_00971310[];  // src: GUESS (confidence: medium) [0x00971310]
extern const char kCalledOnNull_009713b0[];  // src: GUESS (confidence: medium) [0x009713b0]
extern const char kWrongArgumentCount_009713e8[];  // src: GUESS (confidence: medium) [0x009713e8]
extern const char kCalledOnNull_0097149c[];  // src: GUESS (confidence: medium) [0x0097149c]
extern const char kWrongArgumentCount_009714d0[];  // src: GUESS (confidence: medium) [0x009714d0]
extern const char kDataKey_00971540[];  // src: GUESS (confidence: medium) [0x00971540]
extern const char kCannotCast_00971548[];  // src: GUESS (confidence: medium) [0x00971548]
extern const char kWrongPointerType_00971578[];  // src: GUESS (confidence: medium) [0x00971578]
extern const char kDataKey_009715b4[];  // src: GUESS (confidence: medium) [0x009715b4]
extern const char kCannotCast_009715bc[];  // src: GUESS (confidence: medium) [0x009715bc]
extern const char kWrongPointerType_009715ec[];  // src: GUESS (confidence: medium) [0x009715ec]
extern const char kDataKey_00971628[];  // src: GUESS (confidence: medium) [0x00971628]
extern const char kCannotCast_00971630[];  // src: GUESS (confidence: medium) [0x00971630]
extern const char kWrongPointerType_00971660[];  // src: GUESS (confidence: medium) [0x00971660]
extern const char kDataKey_0097169c[];  // src: GUESS (confidence: medium) [0x0097169c]
extern const char kCannotCast_009716a4[];  // src: GUESS (confidence: medium) [0x009716a4]
extern const char kWrongPointerType_009716d4[];  // src: GUESS (confidence: medium) [0x009716d4]
extern const char kBaseTypeKey_00971710[];  // src: GUESS (confidence: medium) [0x00971710]
extern const char kTypeNameKey_0097171c[];  // src: GUESS (confidence: medium) [0x0097171c]
extern const char kUnknownType_00971728[];  // src: GUESS (confidence: medium) [0x00971728]
extern const char kBaseTypeKey_00971734[];  // src: GUESS (confidence: medium) [0x00971734]
extern const char kTypeNameKey_00971740[];  // src: GUESS (confidence: medium) [0x00971740]
extern const char kUnknownType_0097174c[];  // src: GUESS (confidence: medium) [0x0097174c]
extern const char kBaseTypeKey_00971758[];  // src: GUESS (confidence: medium) [0x00971758]
extern const char kTypeNameKey_00971764[];  // src: GUESS (confidence: medium) [0x00971764]
extern const char kUnknownType_00971770[];  // src: GUESS (confidence: medium) [0x00971770]
extern const char kBaseTypeKey_0097177c[];  // src: GUESS (confidence: medium) [0x0097177c]
extern const char kTypeNameKey_00971788[];  // src: GUESS (confidence: medium) [0x00971788]
extern const char kUnknownType_00971794[];  // src: GUESS (confidence: medium) [0x00971794]
extern const char kTypeNameKey_009717a0[];  // src: GUESS (confidence: medium) [0x009717a0]
extern const char kUnknownType_009717ac[];  // src: GUESS (confidence: medium) [0x009717ac]

// src: GUESS (confidence: medium) [0x0067b3a0]
static bool IsToolTipManager_0067b3a0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_0067bde0>::pfn) {
        MetaTableFnHolder<ExposedType_0067bde0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00971710);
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

// src: GUESS (confidence: medium) [0x0067b440]
static const char* ToolTipManagerTypeName_0067b440(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_0067bde0>::pfn) {
        MetaTableFnHolder<ExposedType_0067bde0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097171c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00971728;
    return name;
}

// src: GUESS (confidence: medium) [0x0067b480]
static const char* TypeNameAt_0067b480(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009717a0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009717ac;
    return name;
}

// src: GUESS (confidence: medium) [0x0067b4d0]
static ToolTipManager* ToToolTipManager_0067b4d0(lua_State* L, int idx) {
    ToolTipManager* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsToolTipManager_0067b3a0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00971540);
            object = (ToolTipManager*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00971548, TypeNameAt_0067b480(L, idx), ToolTipManagerTypeName_0067b440(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ToolTipManager*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00971578);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067b580]
static bool IsLuaObject_0067b990_0067b580(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00971734);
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

// src: GUESS (confidence: medium) [0x0067b620]
static const char* LuaObject_0067b990TypeName_0067b620(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00971740);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097174c;
    return name;
}

// src: GUESS (confidence: medium) [0x0067b990]
static LuaObject_0067b990* ToLuaObject_0067b990_0067b990(lua_State* L, int idx) {
    LuaObject_0067b990* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_0067b990_0067b580(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009715b4);
            object = (LuaObject_0067b990*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009715bc, TypeNameAt_0067b480(L, idx), LuaObject_0067b990TypeName_0067b620(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_0067b990*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009715ec);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067b660]
static bool IsLuaObject_0067ba40_0067b660(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006bc570>::pfn) {
        MetaTableFnHolder<ExposedType_006bc570>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00971758);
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

// src: GUESS (confidence: medium) [0x0067b700]
static const char* LuaObject_0067ba40TypeName_0067b700(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006bc570>::pfn) {
        MetaTableFnHolder<ExposedType_006bc570>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00971764);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00971770;
    return name;
}

// src: GUESS (confidence: medium) [0x0067ba40]
static LuaObject_0067ba40* ToLuaObject_0067ba40_0067ba40(lua_State* L, int idx) {
    LuaObject_0067ba40* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_0067ba40_0067b660(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00971628);
            object = (LuaObject_0067ba40*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00971630, TypeNameAt_0067b480(L, idx), LuaObject_0067ba40TypeName_0067b700(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_0067ba40*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00971660);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067b740]
static bool IsLuaObject_0067baf0_0067b740(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a88c0>::pfn) {
        MetaTableFnHolder<ExposedType_006a88c0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097177c);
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

// src: GUESS (confidence: medium) [0x0067b7e0]
static const char* LuaObject_0067baf0TypeName_0067b7e0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a88c0>::pfn) {
        MetaTableFnHolder<ExposedType_006a88c0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00971788);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00971794;
    return name;
}

// src: GUESS (confidence: medium) [0x0067baf0]
static LuaObject_0067baf0* ToLuaObject_0067baf0_0067baf0(lua_State* L, int idx) {
    LuaObject_0067baf0* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_0067baf0_0067b740(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097169c);
            object = (LuaObject_0067baf0*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009716a4, TypeNameAt_0067b480(L, idx), LuaObject_0067baf0TypeName_0067b7e0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_0067baf0*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009716d4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067b880]
static int CallToolTipManager_0067b880(lua_State* L, void (ToolTipManager::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        ToolTipManager* self = ToToolTipManager_0067b4d0(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_009712dc, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00971310, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067c6f0]
int __cdecl LuaSetToolTipString_0067c6f0(lua_State* L) {
    return CallToolTipManager_0067b880(L, &ToolTipManager::SetToolTipString, "ToolTipManager::SetToolTipString");
}

// src: GUESS (confidence: medium) [0x0067c770]
int __cdecl LuaSetToolTipType_0067c770(lua_State* L) {
    return CallToolTipManager_0067b880(L, &ToolTipManager::SetToolTipType, "ToolTipManager::SetToolTipType");
}

// src: GUESS (confidence: medium) [0x0067b8f0]
static int CallToolTipManager_0067b8f0(lua_State* L, void (ToolTipManager::*method)(const char*, LuaRef), const char* name) {
    if (lua_gettop(L) == 3) {
        ToolTipManager* self = ToToolTipManager_0067b4d0(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            LuaRef b(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097149c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009714d0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067c3b0]
int __cdecl LuaGetTypeControlTable_0067c3b0(lua_State* L) {
    return CallToolTipManager_0067b8f0(L, &ToolTipManager::GetTypeControlTable, "ToolTipManager::GetTypeControlTable");
}

// src: GUESS (confidence: medium) [0x0067bd40]
static int CallToolTipManager_0067bd40(lua_State* L, void (ToolTipManager::*method)(LuaObject_0067b990*, LuaObject_0067b990*, LuaObject_0067ba40*, LuaObject_0067baf0*), const char* name) {
    if (lua_gettop(L) == 5) {
        ToolTipManager* self = ToToolTipManager_0067b4d0(L, 1);
        if (self) {
            LuaObject_0067b990* a = ToLuaObject_0067b990_0067b990(L, 2);
            LuaObject_0067b990* b = ToLuaObject_0067b990_0067b990(L, 3);
            LuaObject_0067ba40* c = ToLuaObject_0067ba40_0067ba40(L, 4);
            LuaObject_0067baf0* d = ToLuaObject_0067baf0_0067baf0(L, 5);
            (self->*method)(a, b, c, d);
            return 0;
        }
        LogError(kCalledOnNull_009713b0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009713e8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067c310]
int __cdecl LuaRegisterBasicControls_0067c310(lua_State* L) {
    return CallToolTipManager_0067bd40(L, &ToolTipManager::RegisterBasicControls, "ToolTipManager::RegisterBasicControls");
}
