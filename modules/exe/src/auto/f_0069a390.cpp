// Lua bindings of ControlBase.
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
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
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

// src: EXE (confidence: high)
class ControlBase {
public:
    void SetOffsetX(float);  // src: EXE (confidence: high) [0x0069a8a0]
    void SetOffsetY(float);  // src: EXE (confidence: high) [0x0069a8c0]
    void SetSizeX(float);  // src: EXE (confidence: high) [0x00698fb0]
    void SetSizeY(float);  // src: EXE (confidence: high) [0x00698fd0]
    void SetAlpha(float);  // src: EXE (confidence: high) [0x00699860]
    void SetOffsetVal(float, float);  // src: EXE (confidence: high) [0x00699fd0]
    void SetSizeVal(float, float);  // src: EXE (confidence: high) [0x006998e0]
    float GetOffsetX();  // src: EXE (confidence: high) [0x00699890]
    float GetOffsetY();  // src: EXE (confidence: high) [0x006998d0]
    float GetSizeX();  // src: EXE (confidence: high) [0x006998f0]
    float GetSizeY();  // src: EXE (confidence: high) [0x00699870]
    float GetAlpha();  // src: EXE (confidence: high) [0x00699880]
    void SetAnchor(const char*);  // src: EXE (confidence: high) [0x0069dce0]
    void SetHide(bool);  // src: EXE (confidence: high) [0x0075b600]
    void SetNoClip(bool);  // src: EXE (confidence: high) [0x006992a0]
    void SetDisabled(bool);  // src: EXE (confidence: high) [0x006adaa0]
    void SetModal(bool);  // src: EXE (confidence: high) [0x00699660]
    void EnableToolTip(bool);  // src: EXE (confidence: high) [0x006991d0]
    void SetConsumeMouseOver(bool);  // src: EXE (confidence: high) [0x00698ff0]
    void SetConsumeMouseButton(bool);  // src: EXE (confidence: high) [0x00699010]
    void SetConsumeMouseWheel(bool);  // src: EXE (confidence: high) [0x00699030]
    void SetToolTipCallback(LuaRef);  // src: EXE (confidence: high) [0x00699950]
    void SortChildren(LuaRef);  // src: EXE (confidence: high) [0x0069ff40]
    void ReleaseChild(ControlBase*);  // src: EXE (confidence: high) [0x0069b830]
    void ChangeParent(ControlBase*);  // src: EXE (confidence: high) [0x0069dbf0]
    void ReprocessAnchoring();  // src: EXE (confidence: high) [0x00699ac0]
    void BranchResetAnimation();  // src: EXE (confidence: high) [0x006998a0]
    void CalculateVisibilityBox();  // src: EXE (confidence: high) [0x006998b0]
    void DestroyAllChildren();  // src: EXE (confidence: high) [0x0069b8c0]

    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int : 1;
    unsigned int m_flag40_1 : 1;  // src: GUESS (confidence: low)
    unsigned int : 8;
    unsigned int m_flag40_10 : 1;  // src: GUESS (confidence: low)
    unsigned int m_flag40_11 : 1;  // src: GUESS (confidence: low)
    unsigned int m_flag40_12 : 1;  // src: GUESS (confidence: low)
};

class ExposedType_00677f60;  // src: GUESS (confidence: low)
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
extern const char kDataKey_0097a48c[];  // src: GUESS (confidence: medium) [0x0097a48c]
extern const char kCannotCast_0097a494[];  // src: GUESS (confidence: medium) [0x0097a494]
extern const char kWrongPointerType_0097a4c4[];  // src: GUESS (confidence: medium) [0x0097a4c4]
extern const char kCalledOnNull_0097a56c[];  // src: GUESS (confidence: medium) [0x0097a56c]
extern const char kWrongArgumentCount_0097a640[];  // src: GUESS (confidence: medium) [0x0097a640]
extern const char kCalledOnNull_0097a6e0[];  // src: GUESS (confidence: medium) [0x0097a6e0]
extern const char kCalledOnNull_0097a714[];  // src: GUESS (confidence: medium) [0x0097a714]
extern const char kWrongArgumentCount_0097a748[];  // src: GUESS (confidence: medium) [0x0097a748]
extern const char kWrongArgumentCount_0097a7b8[];  // src: GUESS (confidence: medium) [0x0097a7b8]
extern const char kCalledOnNull_0097a858[];  // src: GUESS (confidence: medium) [0x0097a858]
extern const char kCalledOnNull_0097a88c[];  // src: GUESS (confidence: medium) [0x0097a88c]
extern const char kWrongArgumentCount_0097a8c0[];  // src: GUESS (confidence: medium) [0x0097a8c0]
extern const char kWrongArgumentCount_0097a960[];  // src: GUESS (confidence: medium) [0x0097a960]
extern const char kCalledOnNull_0097a9c8[];  // src: GUESS (confidence: medium) [0x0097a9c8]
extern const char kWrongArgumentCount_0097aa30[];  // src: GUESS (confidence: medium) [0x0097aa30]
extern const char kCalledOnNull_0097ab08[];  // src: GUESS (confidence: medium) [0x0097ab08]
extern const char kWrongArgumentCount_0097ab70[];  // src: GUESS (confidence: medium) [0x0097ab70]
extern const char kCalledOnNull_0097acac[];  // src: GUESS (confidence: medium) [0x0097acac]
extern const char kInvalidArgument_0097ad48[];  // src: GUESS (confidence: medium) [0x0097ad48]
extern const char kWrongArgumentCount_0097ad80[];  // src: GUESS (confidence: medium) [0x0097ad80]
extern const char kCalledOnNull_0097af64[];  // src: GUESS (confidence: medium) [0x0097af64]
extern const char kWrongArgumentCount_0097b038[];  // src: GUESS (confidence: medium) [0x0097b038]
extern const char kBaseTypeKey_0097b0a8[];  // src: GUESS (confidence: medium) [0x0097b0a8]
extern const char kTypeNameKey_0097b0b4[];  // src: GUESS (confidence: medium) [0x0097b0b4]
extern const char kUnknownType_0097b0c0[];  // src: GUESS (confidence: medium) [0x0097b0c0]
extern const char kTypeNameKey_0097b164[];  // src: GUESS (confidence: medium) [0x0097b164]
extern const char kUnknownType_0097b170[];  // src: GUESS (confidence: medium) [0x0097b170]

// src: GUESS (confidence: medium) [0x00699680]
static bool IsControlBase_00699680(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097b0a8);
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

// src: GUESS (confidence: medium) [0x00699720]
static const char* ControlBaseTypeName_00699720(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097b0b4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b0c0;
    return name;
}

// src: GUESS (confidence: medium) [0x00699900]
static const char* TypeNameAt_00699900(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097b164);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b170;
    return name;
}

// src: GUESS (confidence: medium) [0x0069a2e0]
static ControlBase* ToControlBase_0069a2e0(lua_State* L, int idx) {
    ControlBase* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsControlBase_00699680(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097a48c);
            object = (ControlBase*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097a494, TypeNameAt_00699900(L, idx), ControlBaseTypeName_00699720(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ControlBase*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097a4c4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0069a390]
static int CallControlBase_0069a390(lua_State* L, void (ControlBase::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097a56c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097a640, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069bdb0]
int __cdecl LuaSetOffsetX_0069bdb0(lua_State* L) {
    return CallControlBase_0069a390(L, &ControlBase::SetOffsetX, "ControlBase::SetOffsetX");
}

// src: GUESS (confidence: medium) [0x0069be30]
int __cdecl LuaSetOffsetY_0069be30(lua_State* L) {
    return CallControlBase_0069a390(L, &ControlBase::SetOffsetY, "ControlBase::SetOffsetY");
}

// src: GUESS (confidence: medium) [0x0069c460]
int __cdecl LuaSetSizeX_0069c460(lua_State* L) {
    return CallControlBase_0069a390(L, &ControlBase::SetSizeX, "ControlBase::SetSizeX");
}

// src: GUESS (confidence: medium) [0x0069c4e0]
int __cdecl LuaSetSizeY_0069c4e0(lua_State* L) {
    return CallControlBase_0069a390(L, &ControlBase::SetSizeY, "ControlBase::SetSizeY");
}

// src: GUESS (confidence: medium) [0x0069c640]
int __cdecl LuaSetAlpha_0069c640(lua_State* L) {
    return CallControlBase_0069a390(L, &ControlBase::SetAlpha, "ControlBase::SetAlpha");
}

// src: GUESS (confidence: medium) [0x0069a400]
static int CallControlBase_0069a400(lua_State* L, void (ControlBase::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097a6e0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097a748, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069beb0]
int __cdecl LuaSetOffsetVal_0069beb0(lua_State* L) {
    return CallControlBase_0069a400(L, &ControlBase::SetOffsetVal, "ControlBase::SetOffsetVal");
}

// src: GUESS (confidence: medium) [0x0069c560]
int __cdecl LuaSetSizeVal_0069c560(lua_State* L) {
    return CallControlBase_0069a400(L, &ControlBase::SetSizeVal, "ControlBase::SetSizeVal");
}

// src: GUESS (confidence: medium) [0x0069a490]
static int CallControlBase_0069a490(lua_State* L, float (ControlBase::*method)(), const char* name) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushnumber(L, (self->*method)());
            return 1;
        }
        LogError(kCalledOnNull_0097a714, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097a7b8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069bf30]
int __cdecl LuaGetOffsetX_0069bf30(lua_State* L) {
    return CallControlBase_0069a490(L, &ControlBase::GetOffsetX, "ControlBase::GetOffsetX");
}

// src: GUESS (confidence: medium) [0x0069bfa0]
int __cdecl LuaGetOffsetY_0069bfa0(lua_State* L) {
    return CallControlBase_0069a490(L, &ControlBase::GetOffsetY, "ControlBase::GetOffsetY");
}

// src: GUESS (confidence: medium) [0x0069c320]
int __cdecl LuaGetSizeX_0069c320(lua_State* L) {
    return CallControlBase_0069a490(L, &ControlBase::GetSizeX, "ControlBase::GetSizeX");
}

// src: GUESS (confidence: medium) [0x0069c390]
int __cdecl LuaGetSizeY_0069c390(lua_State* L) {
    return CallControlBase_0069a490(L, &ControlBase::GetSizeY, "ControlBase::GetSizeY");
}

// src: GUESS (confidence: medium) [0x0069c6c0]
int __cdecl LuaGetAlpha_0069c6c0(lua_State* L) {
    return CallControlBase_0069a490(L, &ControlBase::GetAlpha, "ControlBase::GetAlpha");
}

// src: GUESS (confidence: medium) [0x0069a4f0]
static int CallControlBase_0069a4f0(lua_State* L, void (ControlBase::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_0097a858, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097a8c0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069e0f0]
int __cdecl LuaSetAnchor_0069e0f0(lua_State* L) {
    return CallControlBase_0069a4f0(L, &ControlBase::SetAnchor, "ControlBase::SetAnchor");
}

// src: GUESS (confidence: medium) [0x0069a560]
static int CallControlBase_0069a560(lua_State* L, void (ControlBase::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_0097a88c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097a960, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069c010]
int __cdecl LuaSetHide_0069c010(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetHide, "ControlBase::SetHide");
}

// src: GUESS (confidence: medium) [0x0069c090]
int __cdecl LuaSetNoClip_0069c090(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetNoClip, "ControlBase::SetNoClip");
}

// src: GUESS (confidence: medium) [0x0069c830]
int __cdecl LuaSetDisabled_0069c830(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetDisabled, "ControlBase::SetDisabled");
}

// src: GUESS (confidence: medium) [0x0069c900]
int __cdecl LuaSetModal_0069c900(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetModal, "ControlBase::SetModal");
}

// src: GUESS (confidence: medium) [0x0069cb50]
int __cdecl LuaEnableToolTip_0069cb50(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::EnableToolTip, "ControlBase::EnableToolTip");
}

// src: GUESS (confidence: medium) [0x0069ced0]
int __cdecl LuaSetConsumeMouseOver_0069ced0(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetConsumeMouseOver, "ControlBase::SetConsumeMouseOver");
}

// src: GUESS (confidence: medium) [0x0069cf50]
int __cdecl LuaSetConsumeMouseButton_0069cf50(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetConsumeMouseButton, "ControlBase::SetConsumeMouseButton");
}

// src: GUESS (confidence: medium) [0x0069cfd0]
int __cdecl LuaSetConsumeMouseWheel_0069cfd0(lua_State* L) {
    return CallControlBase_0069a560(L, &ControlBase::SetConsumeMouseWheel, "ControlBase::SetConsumeMouseWheel");
}

// src: GUESS (confidence: medium) [0x0069a5e0]
static int CallControlBase_0069a5e0(lua_State* L, void (ControlBase::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_0097ad48, name);
            return 0;
        }
        LogError(kCalledOnNull_0097acac, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097ad80, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069ca80]
int __cdecl LuaSetToolTipCallback_0069ca80(lua_State* L) {
    return CallControlBase_0069a5e0(L, &ControlBase::SetToolTipCallback, "ControlBase::SetToolTipCallback");
}

// src: GUESS (confidence: medium) [0x0069fff0]
int __cdecl LuaSortChildren_0069fff0(lua_State* L) {
    return CallControlBase_0069a5e0(L, &ControlBase::SortChildren, "ControlBase::SortChildren");
}

// src: GUESS (confidence: medium) [0x0069a6a0]
static int CallControlBase_0069a6a0(lua_State* L, void (ControlBase::*method)(ControlBase*), const char* name) {
    if (lua_gettop(L) == 2) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            (self->*method)(ToControlBase_0069a2e0(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097af64, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097b038, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069ce50]
int __cdecl LuaReleaseChild_0069ce50(lua_State* L) {
    return CallControlBase_0069a6a0(L, &ControlBase::ReleaseChild, "ControlBase::ReleaseChild");
}

// src: GUESS (confidence: medium) [0x0069e430]
int __cdecl LuaChangeParent_0069e430(lua_State* L) {
    return CallControlBase_0069a6a0(L, &ControlBase::ChangeParent, "ControlBase::ChangeParent");
}

// src: GUESS (confidence: medium) [0x0069c110]
int __cdecl LuaIsHidden_0069c110(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_1);
            return 1;
        }
        LogError(kCalledOnNull_0097a9c8, "ControlBase::IsHidden");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aa30, "ControlBase::IsHidden", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069c220]
int __cdecl LuaReprocessAnchoring_0069c220(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            self->ReprocessAnchoring();
            return 0;
        }
        LogError(kCalledOnNull_0097ab08, "ControlBase::ReprocessAnchoring");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ab70, "ControlBase::ReprocessAnchoring", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069c730]
int __cdecl LuaBranchResetAnimation_0069c730(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            self->BranchResetAnimation();
            return 0;
        }
        LogError(kCalledOnNull_0097ab08, "ControlBase::BranchResetAnimation");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ab70, "ControlBase::BranchResetAnimation", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069c9d0]
int __cdecl LuaCalculateVisibilityBox_0069c9d0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            self->CalculateVisibilityBox();
            return 0;
        }
        LogError(kCalledOnNull_0097ab08, "ControlBase::CalculateVisibilityBox");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ab70, "ControlBase::CalculateVisibilityBox", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069d050]
int __cdecl LuaGetConsumeMouseOver_0069d050(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_11);
            return 1;
        }
        LogError(kCalledOnNull_0097a9c8, "ControlBase::GetConsumeMouseOver");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aa30, "ControlBase::GetConsumeMouseOver", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069d110]
int __cdecl LuaGetConsumeMouseButton_0069d110(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_10);
            return 1;
        }
        LogError(kCalledOnNull_0097a9c8, "ControlBase::GetConsumeMouseButton");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aa30, "ControlBase::GetConsumeMouseButton", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069d1d0]
int __cdecl LuaGetConsumeMouseWheel_0069d1d0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_12);
            return 1;
        }
        LogError(kCalledOnNull_0097a9c8, "ControlBase::GetConsumeMouseWheel");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aa30, "ControlBase::GetConsumeMouseWheel", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069d290]
int __cdecl LuaDestroyAllChildren_0069d290(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            self->DestroyAllChildren();
            return 0;
        }
        LogError(kCalledOnNull_0097ab08, "ControlBase::DestroyAllChildren");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ab70, "ControlBase::DestroyAllChildren", lua_gettop(L));
    return 0;
}
