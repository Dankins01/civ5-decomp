// Lua bindings of UIManager's inline methods (GetControl, GetAlt, GetShift,
// RequestReprocessAnchoring, FlushInputMessages). The helpers that check and fetch the
// UIManager are copies of the ones in f_0067f650.cpp: they are static there, and this file's
// functions call them.
// c5d-cflags: -/GL
#include "FrameAllocator_004c4620.h"
#include "MessageHandlers.h"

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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
struct FrameSlot_0067fb70
{
    FrameAllocator_004c4620 m_alloc;
    char m_pad[0x800180 - sizeof(FrameAllocator_004c4620)];
};

// src: GUESS (confidence: low) [0x01894600]
extern FrameSlot_0067fb70 g_frameSlots_01894600[];

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // Drops the keyboard and mouse messages waiting in the window's queue.
    void FlushInputMessages();  // src: GUESS (confidence: low) [0x00492640]
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: EXE
class UIManager {
public:
    bool GetControl() { return (m_sModifiers & 1) != 0; }  // src: EXE
    bool GetAlt() { return (((unsigned int)m_sModifiers >> 1) & 1) != 0; }  // src: EXE
    bool GetShift() { return (((unsigned int)m_sModifiers >> 2) & 1) != 0; }  // src: EXE
    void RequestReprocessAnchoring() {  // src: EXE
        g_frameSlots_01894600[g_kMessageHandlers_01893980.m_iCurrent].m_alloc.AllocRecord314()->m_aData[0] = 2;
    }
    void FlushInputMessages() { g_pEngineOwner_0076c1c0->FlushInputMessages(); }  // src: EXE

    char m_pad0[0x6d4];  // src: GUESS (confidence: low)
    // Which of Ctrl, Alt and Shift are held (bits 0, 1, 2).
    short m_sModifiers;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_0097376c[];  // src: GUESS (confidence: medium) [0x0097376c]
extern const char kCannotCast_00973668[];  // src: GUESS (confidence: medium) [0x00973668]
extern const char kDataKey_00973660[];  // src: GUESS (confidence: medium) [0x00973660]
extern const char kTypeNameKey_00973778[];  // src: GUESS (confidence: medium) [0x00973778]
extern const char kTypeNameKey_009737b4[];  // src: GUESS (confidence: medium) [0x009737b4]
extern const char kUnknownType_00973784[];  // src: GUESS (confidence: medium) [0x00973784]
extern const char kUnknownType_009737c0[];  // src: GUESS (confidence: medium) [0x009737c0]
extern const char kWrongPointerType_00973698[];  // src: GUESS (confidence: medium) [0x00973698]
extern const char kCalledOnNull_00972c74[];  // src: GUESS (confidence: medium) [0x00972c74]
extern const char kWrongArgumentCount_00972ca8[];  // src: GUESS (confidence: medium) [0x00972ca8]
extern const char kCalledOnNull_00973094[];  // src: GUESS (confidence: medium) [0x00973094]
extern const char kWrongArgumentCount_00973130[];  // src: GUESS (confidence: medium) [0x00973130]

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

// src: GUESS (confidence: medium) [0x0067fcf0]
int __cdecl LuaGetControl_0067fcf0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            lua_pushboolean(L, self->GetControl());
            return 1;
        }
        LogError(kCalledOnNull_00972c74, "UIManager::GetControl");
        return 0;
    }
    LogError(kWrongArgumentCount_00972ca8, "UIManager::GetControl", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067fd60]
int __cdecl LuaGetAlt_0067fd60(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            lua_pushboolean(L, self->GetAlt());
            return 1;
        }
        LogError(kCalledOnNull_00972c74, "UIManager::GetAlt");
        return 0;
    }
    LogError(kWrongArgumentCount_00972ca8, "UIManager::GetAlt", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0067fdd0]
int __cdecl LuaGetShift_0067fdd0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            lua_pushboolean(L, self->GetShift());
            return 1;
        }
        LogError(kCalledOnNull_00972c74, "UIManager::GetShift");
        return 0;
    }
    LogError(kWrongArgumentCount_00972ca8, "UIManager::GetShift", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006800a0]
int __cdecl LuaRequestReprocessAnchoring_006800a0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            self->RequestReprocessAnchoring();
            return 0;
        }
        LogError(kCalledOnNull_00973094, "UIManager::RequestReprocessAnchoring");
        return 0;
    }
    LogError(kWrongArgumentCount_00973130, "UIManager::RequestReprocessAnchoring", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006801e0]
int __cdecl LuaFlushInputMessages_006801e0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        UIManager* self = ToUIManager_0067da10(L, 1);
        if (self) {
            self->FlushInputMessages();
            return 0;
        }
        LogError(kCalledOnNull_00973094, "UIManager::FlushInputMessages");
        return 0;
    }
    LogError(kWrongArgumentCount_00973130, "UIManager::FlushInputMessages", lua_gettop(L));
    return 0;
}

