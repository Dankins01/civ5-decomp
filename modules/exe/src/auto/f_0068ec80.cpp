// Lua bindings of AnimControl's inline methods (Play, Stop, Reverse, SetToBeginning,
// GetProgress). The helpers that check and fetch the control are copies of the ones in
// f_0068e300.cpp: they are static there, and this file's functions call them.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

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
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class AnimControl {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    // Shows the animation at a point of its run.
    virtual void ApplyProgress(float fProgress);  // src: GUESS (confidence: low)

    void Play() { m_bStopped = false; }  // src: EXE
    void Stop() { m_bStopped = true; }  // src: EXE
    void Reverse() {  // src: EXE
        if (!m_bReversed)
            m_bReversed = true;
        else
            m_bReversed = false;
        m_fProgress = 1.0f - m_fProgress;
        m_bStopped = false;
    }
    void SetToBeginning() {  // src: EXE
        m_fPauseLeft = m_fPauseTime;
        m_bReversed = false;
        m_bStopped = true;
        m_fProgress = 0.0f;
        ApplyProgress(0.0f);
    }
    float GetProgress() { return m_fProgress; }  // src: EXE

    char m_pad4[0x3c];  // src: GUESS (confidence: low)
    unsigned int : 22;
    unsigned int m_bReversed : 1;  // src: GUESS (confidence: low)
    unsigned int m_bStopped : 1;  // src: GUESS (confidence: low)
    char m_pad44[0x40];  // src: GUESS (confidence: low)
    float m_fProgress;  // src: GUESS (confidence: low)
    char m_pad88[4];  // src: GUESS (confidence: low)
    float m_fPauseTime;  // src: GUESS (confidence: low)
    char m_pad90[4];  // src: GUESS (confidence: low)
    float m_fPauseLeft;  // src: GUESS (confidence: low)
};

class ExposedType_0068f260;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00975624[];  // src: GUESS (confidence: medium) [0x00975624]
extern const char kCannotCast_0097562c[];  // src: GUESS (confidence: medium) [0x0097562c]
extern const char kWrongPointerType_0097565c[];  // src: GUESS (confidence: medium) [0x0097565c]
extern const char kBaseTypeKey_00975818[];  // src: GUESS (confidence: medium) [0x00975818]
extern const char kTypeNameKey_00975824[];  // src: GUESS (confidence: medium) [0x00975824]
extern const char kUnknownType_00975830[];  // src: GUESS (confidence: medium) [0x00975830]
extern const char kTypeNameKey_009758a8[];  // src: GUESS (confidence: medium) [0x009758a8]
extern const char kUnknownType_009758b4[];  // src: GUESS (confidence: medium) [0x009758b4]
extern const char kCalledOnNull_00974c50[];  // src: GUESS (confidence: medium) [0x00974c50]
extern const char kWrongArgumentCount_00974cb8[];  // src: GUESS (confidence: medium) [0x00974cb8]
extern const char kCalledOnNull_00974d88[];  // src: GUESS (confidence: medium) [0x00974d88]
extern const char kWrongArgumentCount_00974df0[];  // src: GUESS (confidence: medium) [0x00974df0]

// src: GUESS (confidence: medium) [0x0068ba40]
static bool IsAnimControl_0068ba40(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_0068f260>::pfn) {
        MetaTableFnHolder<ExposedType_0068f260>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00975818);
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

// src: GUESS (confidence: medium) [0x0068bae0]
static const char* AnimControlTypeName_0068bae0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_0068f260>::pfn) {
        MetaTableFnHolder<ExposedType_0068f260>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00975824);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00975830;
    return name;
}


// src: GUESS (confidence: medium) [0x0068bdc0]
static const char* TypeNameAt_0068bdc0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009758a8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009758b4;
    return name;
}

// src: GUESS (confidence: medium) [0x0068c500]
static AnimControl* ToAnimControl_0068c500(lua_State* L, int idx) {
    AnimControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsAnimControl_0068ba40(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00975624);
            object = (AnimControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097562c, TypeNameAt_0068bdc0(L, idx), AnimControlTypeName_0068bae0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (AnimControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097565c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0068ec80]
int __cdecl LuaPlay_0068ec80(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            self->Play();
            return 0;
        }
        LogError(kCalledOnNull_00974c50, "AnimControl::Play");
        return 0;
    }
    LogError(kWrongArgumentCount_00974cb8, "AnimControl::Play", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068ece0]
int __cdecl LuaStop_0068ece0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            self->Stop();
            return 0;
        }
        LogError(kCalledOnNull_00974c50, "AnimControl::Stop");
        return 0;
    }
    LogError(kWrongArgumentCount_00974cb8, "AnimControl::Stop", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068edb0]
int __cdecl LuaReverse_0068edb0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            self->Reverse();
            return 0;
        }
        LogError(kCalledOnNull_00974c50, "AnimControl::Reverse");
        return 0;
    }
    LogError(kWrongArgumentCount_00974cb8, "AnimControl::Reverse", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068eeb0]
int __cdecl LuaSetToBeginning_0068eeb0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            self->SetToBeginning();
            return 0;
        }
        LogError(kCalledOnNull_00974c50, "AnimControl::SetToBeginning");
        return 0;
    }
    LogError(kWrongArgumentCount_00974cb8, "AnimControl::SetToBeginning", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068efb0]
int __cdecl LuaGetProgress_0068efb0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            lua_pushnumber(L, self->GetProgress());
            return 1;
        }
        LogError(kCalledOnNull_00974d88, "AnimControl::GetProgress");
        return 0;
    }
    LogError(kWrongArgumentCount_00974df0, "AnimControl::GetProgress", lua_gettop(L));
    return 0;
}
