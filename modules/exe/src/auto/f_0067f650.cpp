// Lua bindings of LuaObject_0067f7e0, LuaObject_0067f890, UIManager.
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
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

class UIManager;  // src: GUESS (confidence: low)
class LuaObject_0067f7e0;  // src: GUESS (confidence: low)
class LuaObject_0067f890;  // src: GUESS (confidence: low)

// src: EXE (confidence: high)
class UIManager {
public:
    void PrintWindowInfo(const char*);  // src: EXE (confidence: high) [0x0067d3e0]
    void ReleaseAndUnloadTextureByName(const char*);  // src: EXE (confidence: high) [0x00683760]
    void ReleaseTextureByName(const char*);  // src: EXE (confidence: high) [0x00685d20]
    void SetHideWorldAnchors(bool);  // src: EXE (confidence: high) [0x0067c980]
    void SetDrawControlBounds(bool);  // src: EXE (confidence: high) [0x0067c9a0]
    void ApplyResolution(bool);  // src: EXE (confidence: high) [0x00681580]
    void RequestReloadUI();  // src: EXE (confidence: high) [0x0067fb70]
    void PopModal(LuaObject_0067f7e0*);  // src: EXE (confidence: high) [0x00683ab0]
    bool IsModal(LuaObject_0067f7e0*);  // src: EXE (confidence: high) [0x0067e280]
    bool IsTopModal(LuaObject_0067f7e0*);  // src: EXE (confidence: high) [0x0067fc80]
    void QueuePopup(LuaObject_0067f890*, unsigned int);  // src: EXE (confidence: high) [0x00683860]
    void DequeuePopup(LuaObject_0067f890*);  // src: EXE (confidence: high) [0x00681fc0]
    void PopAllInterrupts();  // src: EXE (confidence: high) [0x00683bc0]
    void PrintAllocationInfo();  // src: EXE (confidence: high) [0x00687d90]
    void PrintTextureInfo();  // src: EXE (confidence: high) [0x006885f0]

    char m_pad0[0x980a];  // src: GUESS (confidence: low)
    bool m_b980a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject_0067f7e0 {
public:
};
// src: GUESS (confidence: low)
class LuaObject_0067f890 {
public:
};

class ExposedType_00677f60;  // src: GUESS (confidence: low)
class ExposedType_006789e0;  // src: GUESS (confidence: low)
class ExposedType_006825a0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_00972c74[];  // src: GUESS (confidence: medium) [0x00972c74]
extern const char kWrongArgumentCount_00972ca8[];  // src: GUESS (confidence: medium) [0x00972ca8]
extern const char kCalledOnNull_00972eec[];  // src: GUESS (confidence: medium) [0x00972eec]
extern const char kWrongArgumentCount_00972fc0[];  // src: GUESS (confidence: medium) [0x00972fc0]
extern const char kCalledOnNull_00973060[];  // src: GUESS (confidence: medium) [0x00973060]
extern const char kCalledOnNull_00973094[];  // src: GUESS (confidence: medium) [0x00973094]
extern const char kWrongArgumentCount_009730c8[];  // src: GUESS (confidence: medium) [0x009730c8]
extern const char kWrongArgumentCount_00973130[];  // src: GUESS (confidence: medium) [0x00973130]
extern const char kCalledOnNull_009731d0[];  // src: GUESS (confidence: medium) [0x009731d0]
extern const char kCalledOnNull_00973204[];  // src: GUESS (confidence: medium) [0x00973204]
extern const char kWrongArgumentCount_00973238[];  // src: GUESS (confidence: medium) [0x00973238]
extern const char kWrongArgumentCount_009732d8[];  // src: GUESS (confidence: medium) [0x009732d8]
extern const char kInvalidArgument_00973340[];  // src: GUESS (confidence: medium) [0x00973340]
extern const char kCalledOnNull_00973378[];  // src: GUESS (confidence: medium) [0x00973378]
extern const char kCalledOnNull_009733ac[];  // src: GUESS (confidence: medium) [0x009733ac]
extern const char kWrongArgumentCount_009733e0[];  // src: GUESS (confidence: medium) [0x009733e0]
extern const char kWrongArgumentCount_00973488[];  // src: GUESS (confidence: medium) [0x00973488]
extern const char kWrongPointerType_0097355c[];  // src: GUESS (confidence: medium) [0x0097355c]
extern const char kDataKey_00973628[];  // src: GUESS (confidence: medium) [0x00973628]
extern const char kCannotCast_00973630[];  // src: GUESS (confidence: medium) [0x00973630]
extern const char kDataKey_00973660[];  // src: GUESS (confidence: medium) [0x00973660]
extern const char kCannotCast_00973668[];  // src: GUESS (confidence: medium) [0x00973668]
extern const char kWrongPointerType_00973698[];  // src: GUESS (confidence: medium) [0x00973698]
extern const char kDataKey_009736d4[];  // src: GUESS (confidence: medium) [0x009736d4]
extern const char kCannotCast_009736dc[];  // src: GUESS (confidence: medium) [0x009736dc]
extern const char kWrongPointerType_0097370c[];  // src: GUESS (confidence: medium) [0x0097370c]
extern const char kBaseTypeKey_00973748[];  // src: GUESS (confidence: medium) [0x00973748]
extern const char kTypeNameKey_00973754[];  // src: GUESS (confidence: medium) [0x00973754]
extern const char kUnknownType_00973760[];  // src: GUESS (confidence: medium) [0x00973760]
extern const char kBaseTypeKey_0097376c[];  // src: GUESS (confidence: medium) [0x0097376c]
extern const char kTypeNameKey_00973778[];  // src: GUESS (confidence: medium) [0x00973778]
extern const char kUnknownType_00973784[];  // src: GUESS (confidence: medium) [0x00973784]
extern const char kBaseTypeKey_00973790[];  // src: GUESS (confidence: medium) [0x00973790]
extern const char kTypeNameKey_0097379c[];  // src: GUESS (confidence: medium) [0x0097379c]
extern const char kUnknownType_009737a8[];  // src: GUESS (confidence: medium) [0x009737a8]
extern const char kTypeNameKey_009737b4[];  // src: GUESS (confidence: medium) [0x009737b4]
extern const char kUnknownType_009737c0[];  // src: GUESS (confidence: medium) [0x009737c0]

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

// src: GUESS (confidence: medium) [0x0067dac0]
static bool IsLuaObject_0067f7e0_0067dac0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00973748);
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

// src: GUESS (confidence: medium) [0x0067db60]
static const char* LuaObject_0067f7e0TypeName_0067db60(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00973754);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00973760;
    return name;
}

// src: GUESS (confidence: medium) [0x0067f7e0]
static LuaObject_0067f7e0* ToLuaObject_0067f7e0_0067f7e0(lua_State* L, int idx) {
    LuaObject_0067f7e0* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_0067f7e0_0067dac0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00973628);
            object = (LuaObject_0067f7e0*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00973630, TypeNameAt_0067ceb0(L, idx), LuaObject_0067f7e0TypeName_0067db60(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_0067f7e0*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097355c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067dba0]
static bool IsLuaObject_0067f890_0067dba0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00973790);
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

// src: GUESS (confidence: medium) [0x0067dc40]
static const char* LuaObject_0067f890TypeName_0067dc40(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097379c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009737a8;
    return name;
}

// src: GUESS (confidence: medium) [0x0067f890]
static LuaObject_0067f890* ToLuaObject_0067f890_0067f890(lua_State* L, int idx) {
    LuaObject_0067f890* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_0067f890_0067dba0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009736d4);
            object = (LuaObject_0067f890*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009736dc, TypeNameAt_0067ceb0(L, idx), LuaObject_0067f890TypeName_0067dc40(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_0067f890*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097370c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0067f650]
static int CallUIManager_0067f650(lua_State* L, void (UIManager::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_009731d0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00973238, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067ff90]
int __cdecl LuaPrintWindowInfo_0067ff90(lua_State* L) {
    return CallUIManager_0067f650(L, &UIManager::PrintWindowInfo, "UIManager::PrintWindowInfo");
}

// src: GUESS (confidence: medium) [0x006840c0]
int __cdecl LuaReleaseAndUnloadTextureByName_006840c0(lua_State* L) {
    return CallUIManager_0067f650(L, &UIManager::ReleaseAndUnloadTextureByName, "UIManager::ReleaseAndUnloadTextureByName");
}

// src: GUESS (confidence: medium) [0x00686350]
int __cdecl LuaReleaseTextureByName_00686350(lua_State* L) {
    return CallUIManager_0067f650(L, &UIManager::ReleaseTextureByName, "UIManager::ReleaseTextureByName");
}

// src: GUESS (confidence: medium) [0x0067f6c0]
static int CallUIManager_0067f6c0(lua_State* L, void (UIManager::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_00973204, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009732d8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067ffb0]
int __cdecl LuaSetHideWorldAnchors_0067ffb0(lua_State* L) {
    return CallUIManager_0067f6c0(L, &UIManager::SetHideWorldAnchors, "UIManager::SetHideWorldAnchors");
}

// src: GUESS (confidence: medium) [0x0067ffd0]
int __cdecl LuaSetDrawControlBounds_0067ffd0(lua_State* L) {
    return CallUIManager_0067f6c0(L, &UIManager::SetDrawControlBounds, "UIManager::SetDrawControlBounds");
}

// src: GUESS (confidence: medium) [0x00682240]
int __cdecl LuaApplyResolution_00682240(lua_State* L) {
    return CallUIManager_0067f6c0(L, &UIManager::ApplyResolution, "UIManager::ApplyResolution");
}

// src: GUESS (confidence: medium) [0x0067fff0]
int __cdecl LuaRequestReloadUI_0067fff0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            self->RequestReloadUI();
            return 0;
        }
        LogError(kCalledOnNull_00973094, "UIManager::RequestReloadUI");
        return 0;
    }
    LogError(kWrongArgumentCount_00973130, "UIManager::RequestReloadUI", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00680170]
int __cdecl LuaIsExtendedFont_00680170(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_b980a);
            return 1;
        }
        LogError(kCalledOnNull_00972c74, "UIManager::IsExtendedFont");
        return 0;
    }
    LogError(kWrongArgumentCount_00972ca8, "UIManager::IsExtendedFont", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00680f70]
static int CallUIManager_00680f70(lua_State* L, void (UIManager::*method)(LuaObject_0067f7e0*), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            (self->*method)(ToLuaObject_0067f7e0_0067f7e0(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00972eec, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00972fc0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00683f90]
int __cdecl LuaPopModal_00683f90(lua_State* L) {
    return CallUIManager_00680f70(L, &UIManager::PopModal, "UIManager::PopModal");
}

// src: GUESS (confidence: medium) [0x00680fe0]
static int CallUIManager_00680fe0(lua_State* L, bool (UIManager::*method)(LuaObject_0067f7e0*), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)(ToLuaObject_0067f7e0_0067f7e0(L, 2)));
            return 1;
        } else {
            LogError(kCalledOnNull_00973060, name);
        }
    } else {
        LogError(kWrongArgumentCount_009730c8, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00682180]
int __cdecl LuaIsModal_00682180(lua_State* L) {
    return CallUIManager_00680fe0(L, &UIManager::IsModal, "UIManager::IsModal");
}

// src: GUESS (confidence: medium) [0x006821a0]
int __cdecl LuaIsTopModal_006821a0(lua_State* L) {
    return CallUIManager_00680fe0(L, &UIManager::IsTopModal, "UIManager::IsTopModal");
}

// src: GUESS (confidence: medium) [0x00681060]
static int CallUIManager_00681060(lua_State* L, void (UIManager::*method)(LuaObject_0067f890*, unsigned int), const char* name) {
    if (lua_gettop(L) == 3) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            LuaObject_0067f890* a = ToLuaObject_0067f890_0067f890(L, 2);
            bool valid = true;
            double b = lua_tonumber(L, 3);
            if (0.0 > b) {
                LogError(kNegativeNumber_0094e798);
                valid = false;
            }
            if (valid) {
                (self->*method)(a, (unsigned int)b);
                return 0;
            }
            LogError(kInvalidArgument_00973340, name);
            return 0;
        }
        LogError(kCalledOnNull_00973378, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009733e0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00684140]
int __cdecl LuaQueuePopup_00684140(lua_State* L) {
    return CallUIManager_00681060(L, &UIManager::QueuePopup, "UIManager::QueuePopup");
}

// src: GUESS (confidence: medium) [0x00681140]
static int CallUIManager_00681140(lua_State* L, void (UIManager::*method)(LuaObject_0067f890*), const char* name) {
    if (lua_gettop(L) == 2) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            (self->*method)(ToLuaObject_0067f890_0067f890(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_009733ac, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00973488, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006821c0]
int __cdecl LuaDequeuePopup_006821c0(lua_State* L) {
    return CallUIManager_00681140(L, &UIManager::DequeuePopup, "UIManager::DequeuePopup");
}

// src: GUESS (confidence: medium) [0x00684010]
int __cdecl LuaPopAllInterrupts_00684010(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            self->PopAllInterrupts();
            return 0;
        }
        LogError(kCalledOnNull_00973094, "UIManager::PopAllInterrupts");
        return 0;
    }
    LogError(kWrongArgumentCount_00973130, "UIManager::PopAllInterrupts", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00688150]
int __cdecl LuaPrintAllocationInfo_00688150(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            self->PrintAllocationInfo();
            return 0;
        }
        LogError(kCalledOnNull_00973094, "UIManager::PrintAllocationInfo");
        return 0;
    }
    LogError(kWrongArgumentCount_00973130, "UIManager::PrintAllocationInfo", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00688770]
int __cdecl LuaPrintTextureInfo_00688770(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            self->PrintTextureInfo();
            return 0;
        }
        LogError(kCalledOnNull_00973094, "UIManager::PrintTextureInfo");
        return 0;
    }
    LogError(kWrongArgumentCount_00973130, "UIManager::PrintTextureInfo", lua_gettop(L));
    return 0;
}
