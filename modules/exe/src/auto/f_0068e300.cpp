// Lua bindings of AlphaAnim, AnimControl, FlipAnim, ScrollAnim, SlideAnim.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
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

class SlideAnim;  // src: GUESS (confidence: low)
class AnimControl;  // src: GUESS (confidence: low)
class FlipAnim;  // src: GUESS (confidence: low)
class AlphaAnim;  // src: GUESS (confidence: low)
class ScrollAnim;  // src: GUESS (confidence: low)

// src: EXE (confidence: high)
class SlideAnim {
public:
    void SetBeginVal(float, float);  // src: EXE (confidence: high) [0x0068b810]
    void SetEndVal(float, float);  // src: EXE (confidence: high) [0x0068b830]
};
// src: EXE (confidence: high)
class AnimControl {
public:
    void RegisterAnimCallback(LuaRef);  // src: EXE (confidence: high) [0x0068be10]
    void IncrementPause(float);  // src: EXE (confidence: high) [0x0068b380]
    void SetPauseTime(float);  // src: EXE (confidence: high) [0x0068b3b0]
    void SetProgress(float);  // src: EXE (confidence: high) [0x0068b3d0]
    void SetToEnd();  // src: EXE (confidence: high) [0x0068b480]

    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int : 22;
    unsigned int m_flag40_22 : 1;  // src: GUESS (confidence: low)
    unsigned int m_flag40_23 : 1;  // src: GUESS (confidence: low)
};
// src: EXE (confidence: high)
class FlipAnim {
public:
    void SetFrame(int);  // src: EXE (confidence: high) [0x0068b6f0]
};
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
class AlphaAnim {
public:
    void SetTextureOffset(Vector2);  // src: EXE (confidence: high) [0x0068b420]
    void SetSize(Vector2);  // src: EXE (confidence: high) [0x006992c0]
    bool SetTexture(const char*);  // src: EXE (confidence: high) [0x0068b8b0]
    void SetTextureOffsetVal(float, float);  // src: EXE (confidence: high) [0x0068be60]
    void SetSizeVal(float, float);  // src: EXE (confidence: high) [0x006998e0]
};
// src: EXE (confidence: high)
class ScrollAnim {
public:
    void SetTextureOffset(Vector2);  // src: EXE (confidence: high) [0x0068b3f0]
    bool SetTexture(const char*);  // src: EXE (confidence: high) [0x0068b5b0]
    bool SetMask(const char*);  // src: EXE (confidence: high) [0x0068b5f0]
    bool SetTextureAndMask(const char*, const char*);  // src: EXE (confidence: high) [0x0068b630]
    void SetTextureOffsetVal(float, float);  // src: EXE (confidence: high) [0x0068be30]
};

class ExposedType_0068f260;  // src: GUESS (confidence: low)
class ExposedType_0068f770;  // src: GUESS (confidence: low)
class ExposedType_0068f7f0;  // src: GUESS (confidence: low)
class ExposedType_0068f870;  // src: GUESS (confidence: low)
class ExposedType_0068f8f0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_00974a04[];  // src: GUESS (confidence: medium) [0x00974a04]
extern const char kWrongArgumentCount_00974a38[];  // src: GUESS (confidence: medium) [0x00974a38]
extern const char kInvalidArgument_00974aa8[];  // src: GUESS (confidence: medium) [0x00974aa8]
extern const char kCalledOnNull_00974ae0[];  // src: GUESS (confidence: medium) [0x00974ae0]
extern const char kCalledOnNull_00974b14[];  // src: GUESS (confidence: medium) [0x00974b14]
extern const char kWrongArgumentCount_00974b48[];  // src: GUESS (confidence: medium) [0x00974b48]
extern const char kWrongArgumentCount_00974be8[];  // src: GUESS (confidence: medium) [0x00974be8]
extern const char kCalledOnNull_00974c50[];  // src: GUESS (confidence: medium) [0x00974c50]
extern const char kCalledOnNull_00974c84[];  // src: GUESS (confidence: medium) [0x00974c84]
extern const char kWrongArgumentCount_00974cb8[];  // src: GUESS (confidence: medium) [0x00974cb8]
extern const char kWrongArgumentCount_00974d20[];  // src: GUESS (confidence: medium) [0x00974d20]
extern const char kCalledOnNull_00974dbc[];  // src: GUESS (confidence: medium) [0x00974dbc]
extern const char kWrongArgumentCount_00974e90[];  // src: GUESS (confidence: medium) [0x00974e90]
extern const char kCalledOnNull_00974f30[];  // src: GUESS (confidence: medium) [0x00974f30]
extern const char kWrongArgumentCount_00974f98[];  // src: GUESS (confidence: medium) [0x00974f98]
extern const char kCalledOnNull_009750d8[];  // src: GUESS (confidence: medium) [0x009750d8]
extern const char kWrongArgumentCount_00975140[];  // src: GUESS (confidence: medium) [0x00975140]
extern const char kCalledOnNull_00975288[];  // src: GUESS (confidence: medium) [0x00975288]
extern const char kCalledOnNull_009752bc[];  // src: GUESS (confidence: medium) [0x009752bc]
extern const char kWrongArgumentCount_009752f0[];  // src: GUESS (confidence: medium) [0x009752f0]
extern const char kWrongArgumentCount_00975390[];  // src: GUESS (confidence: medium) [0x00975390]
extern const char kCalledOnNull_0097546c[];  // src: GUESS (confidence: medium) [0x0097546c]
extern const char kWrongArgumentCount_00975540[];  // src: GUESS (confidence: medium) [0x00975540]
extern const char kDataKey_009755b0[];  // src: GUESS (confidence: medium) [0x009755b0]
extern const char kCannotCast_009755b8[];  // src: GUESS (confidence: medium) [0x009755b8]
extern const char kWrongPointerType_009755e8[];  // src: GUESS (confidence: medium) [0x009755e8]
extern const char kDataKey_00975624[];  // src: GUESS (confidence: medium) [0x00975624]
extern const char kCannotCast_0097562c[];  // src: GUESS (confidence: medium) [0x0097562c]
extern const char kWrongPointerType_0097565c[];  // src: GUESS (confidence: medium) [0x0097565c]
extern const char kDataKey_00975698[];  // src: GUESS (confidence: medium) [0x00975698]
extern const char kCannotCast_009756a0[];  // src: GUESS (confidence: medium) [0x009756a0]
extern const char kWrongPointerType_009756d0[];  // src: GUESS (confidence: medium) [0x009756d0]
extern const char kDataKey_0097570c[];  // src: GUESS (confidence: medium) [0x0097570c]
extern const char kCannotCast_00975714[];  // src: GUESS (confidence: medium) [0x00975714]
extern const char kWrongPointerType_00975744[];  // src: GUESS (confidence: medium) [0x00975744]
extern const char kDataKey_00975780[];  // src: GUESS (confidence: medium) [0x00975780]
extern const char kCannotCast_00975788[];  // src: GUESS (confidence: medium) [0x00975788]
extern const char kWrongPointerType_009757b8[];  // src: GUESS (confidence: medium) [0x009757b8]
extern const char kBaseTypeKey_009757f4[];  // src: GUESS (confidence: medium) [0x009757f4]
extern const char kTypeNameKey_00975800[];  // src: GUESS (confidence: medium) [0x00975800]
extern const char kUnknownType_0097580c[];  // src: GUESS (confidence: medium) [0x0097580c]
extern const char kBaseTypeKey_00975818[];  // src: GUESS (confidence: medium) [0x00975818]
extern const char kTypeNameKey_00975824[];  // src: GUESS (confidence: medium) [0x00975824]
extern const char kUnknownType_00975830[];  // src: GUESS (confidence: medium) [0x00975830]
extern const char kBaseTypeKey_0097583c[];  // src: GUESS (confidence: medium) [0x0097583c]
extern const char kTypeNameKey_00975848[];  // src: GUESS (confidence: medium) [0x00975848]
extern const char kUnknownType_00975854[];  // src: GUESS (confidence: medium) [0x00975854]
extern const char kBaseTypeKey_00975860[];  // src: GUESS (confidence: medium) [0x00975860]
extern const char kTypeNameKey_0097586c[];  // src: GUESS (confidence: medium) [0x0097586c]
extern const char kUnknownType_00975878[];  // src: GUESS (confidence: medium) [0x00975878]
extern const char kBaseTypeKey_00975884[];  // src: GUESS (confidence: medium) [0x00975884]
extern const char kTypeNameKey_00975890[];  // src: GUESS (confidence: medium) [0x00975890]
extern const char kUnknownType_0097589c[];  // src: GUESS (confidence: medium) [0x0097589c]
extern const char kTypeNameKey_009758a8[];  // src: GUESS (confidence: medium) [0x009758a8]
extern const char kUnknownType_009758b4[];  // src: GUESS (confidence: medium) [0x009758b4]
extern const char kCalledOnNull_00974f64[];  // src: GUESS (confidence: medium) [0x00974f64]
extern const char kWrongArgumentCount_00975038[];  // src: GUESS (confidence: medium) [0x00975038]
extern const char kCalledOnNull_0097510c[];  // src: GUESS (confidence: medium) [0x0097510c]
extern const char kWrongArgumentCount_009751e8[];  // src: GUESS (confidence: medium) [0x009751e8]
extern const char kCalledOnNull_00975438[];  // src: GUESS (confidence: medium) [0x00975438]
extern const char kWrongArgumentCount_009754a0[];  // src: GUESS (confidence: medium) [0x009754a0]
extern const char kFieldY_009758f4[];  // src: GUESS (confidence: medium) [0x009758f4]
extern const char kFieldX_009758f8[];  // src: GUESS (confidence: medium) [0x009758f8]

// src: GUESS (confidence: medium) [0x0068b960]
static bool IsSlideAnim_0068b960(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_0068f7f0>::pfn) {
        MetaTableFnHolder<ExposedType_0068f7f0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009757f4);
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

// src: GUESS (confidence: medium) [0x0068ba00]
static const char* SlideAnimTypeName_0068ba00(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_0068f7f0>::pfn) {
        MetaTableFnHolder<ExposedType_0068f7f0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00975800);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097580c;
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

// src: GUESS (confidence: medium) [0x0068c450]
static SlideAnim* ToSlideAnim_0068c450(lua_State* L, int idx) {
    SlideAnim* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsSlideAnim_0068b960(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009755b0);
            object = (SlideAnim*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009755b8, TypeNameAt_0068bdc0(L, idx), SlideAnimTypeName_0068ba00(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (SlideAnim*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009755e8);
    }
    return object;
}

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

// src: GUESS (confidence: medium) [0x0068bb20]
static bool IsFlipAnim_0068bb20(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_0068f870>::pfn) {
        MetaTableFnHolder<ExposedType_0068f870>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097583c);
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

// src: GUESS (confidence: medium) [0x0068bbc0]
static const char* FlipAnimTypeName_0068bbc0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_0068f870>::pfn) {
        MetaTableFnHolder<ExposedType_0068f870>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00975848);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00975854;
    return name;
}

// src: GUESS (confidence: medium) [0x0068c5b0]
static FlipAnim* ToFlipAnim_0068c5b0(lua_State* L, int idx) {
    FlipAnim* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsFlipAnim_0068bb20(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00975698);
            object = (FlipAnim*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009756a0, TypeNameAt_0068bdc0(L, idx), FlipAnimTypeName_0068bbc0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (FlipAnim*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009756d0);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0068bc00]
static bool IsAlphaAnim_0068bc00(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_0068f770>::pfn) {
        MetaTableFnHolder<ExposedType_0068f770>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00975860);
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

// src: GUESS (confidence: medium) [0x0068bca0]
static const char* AlphaAnimTypeName_0068bca0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_0068f770>::pfn) {
        MetaTableFnHolder<ExposedType_0068f770>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097586c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00975878;
    return name;
}

// src: GUESS (confidence: medium) [0x0068c660]
static AlphaAnim* ToAlphaAnim_0068c660(lua_State* L, int idx) {
    AlphaAnim* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsAlphaAnim_0068bc00(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097570c);
            object = (AlphaAnim*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00975714, TypeNameAt_0068bdc0(L, idx), AlphaAnimTypeName_0068bca0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (AlphaAnim*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00975744);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0068bce0]
static bool IsScrollAnim_0068bce0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_0068f8f0>::pfn) {
        MetaTableFnHolder<ExposedType_0068f8f0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00975884);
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

// src: GUESS (confidence: medium) [0x0068bd80]
static const char* ScrollAnimTypeName_0068bd80(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_0068f8f0>::pfn) {
        MetaTableFnHolder<ExposedType_0068f8f0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00975890);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097589c;
    return name;
}

// src: GUESS (confidence: medium) [0x0068c710]
static ScrollAnim* ToScrollAnim_0068c710(lua_State* L, int idx) {
    ScrollAnim* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsScrollAnim_0068bce0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00975780);
            object = (ScrollAnim*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00975788, TypeNameAt_0068bdc0(L, idx), ScrollAnimTypeName_0068bd80(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ScrollAnim*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009757b8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0068e300]
static int CallSlideAnim_0068e300(lua_State* L, void (SlideAnim::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        SlideAnim* self = ToSlideAnim_0068c450(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_00974a04, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00974a38, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068ebe0]
int __cdecl LuaSetBeginVal_0068ebe0(lua_State* L) {
    return CallSlideAnim_0068e300(L, &SlideAnim::SetBeginVal, "SlideAnim::SetBeginVal");
}

// src: GUESS (confidence: medium) [0x0068ec00]
int __cdecl LuaSetEndVal_0068ec00(lua_State* L) {
    return CallSlideAnim_0068e300(L, &SlideAnim::SetEndVal, "SlideAnim::SetEndVal");
}

// src: GUESS (confidence: medium) [0x0068e390]
static int CallAnimControl_0068e390(lua_State* L, void (AnimControl::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_00974aa8, name);
            return 0;
        }
        LogError(kCalledOnNull_00974ae0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00974b48, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068ec20]
int __cdecl LuaRegisterAnimCallback_0068ec20(lua_State* L) {
    return CallAnimControl_0068e390(L, &AnimControl::RegisterAnimCallback, "AnimControl::RegisterAnimCallback");
}

// src: GUESS (confidence: medium) [0x0068e450]
static int CallAnimControl_0068e450(lua_State* L, void (AnimControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00974b14, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00974be8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068ec40]
int __cdecl LuaIncrementPause_0068ec40(lua_State* L) {
    return CallAnimControl_0068e450(L, &AnimControl::IncrementPause, "AnimControl::IncrementPause");
}

// src: GUESS (confidence: medium) [0x0068ec60]
int __cdecl LuaSetPauseTime_0068ec60(lua_State* L) {
    return CallAnimControl_0068e450(L, &AnimControl::SetPauseTime, "AnimControl::SetPauseTime");
}

// src: GUESS (confidence: medium) [0x0068f020]
int __cdecl LuaSetProgress_0068f020(lua_State* L) {
    return CallAnimControl_0068e450(L, &AnimControl::SetProgress, "AnimControl::SetProgress");
}

// src: GUESS (confidence: medium) [0x0068e4c0]
static int CallFlipAnim_0068e4c0(lua_State* L, void (FlipAnim::*method)(int), const char* name) {
    if (lua_gettop(L) == 2) {
        FlipAnim* self = ToFlipAnim_0068c5b0(L, 1);
        if (self) {
            (self->*method)(lua_tointeger(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00974dbc, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00974e90, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f040]
int __cdecl LuaSetFrame_0068f040(lua_State* L) {
    return CallFlipAnim_0068e4c0(L, &FlipAnim::SetFrame, "FlipAnim::SetFrame");
}

// src: GUESS (confidence: medium) [0x0068e530]
static int CallAlphaAnim_0068e530(lua_State* L, bool (AlphaAnim::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        AlphaAnim* self = ToAlphaAnim_0068c660(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)(lua_tolstring(L, 2, 0)));
            return 1;
        } else {
            LogError(kCalledOnNull_00974f30, name);
        }
    } else {
        LogError(kWrongArgumentCount_00974f98, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f060]
int __cdecl LuaSetTexture_0068f060(lua_State* L) {
    return CallAlphaAnim_0068e530(L, &AlphaAnim::SetTexture, "AlphaAnim::SetTexture");
}

// src: GUESS (confidence: medium) [0x0068e5b0]
static int CallAlphaAnim_0068e5b0(lua_State* L, void (AlphaAnim::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        AlphaAnim* self = ToAlphaAnim_0068c660(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_009750d8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00975140, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f080]
int __cdecl LuaSetTextureOffsetVal_0068f080(lua_State* L) {
    return CallAlphaAnim_0068e5b0(L, &AlphaAnim::SetTextureOffsetVal, "AlphaAnim::SetTextureOffsetVal");
}

// src: GUESS (confidence: medium) [0x0068f0a0]
int __cdecl LuaSetSizeVal_0068f0a0(lua_State* L) {
    return CallAlphaAnim_0068e5b0(L, &AlphaAnim::SetSizeVal, "AlphaAnim::SetSizeVal");
}

// src: GUESS (confidence: medium) [0x0068e640]
static int CallScrollAnim_0068e640(lua_State* L, bool (ScrollAnim::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        ScrollAnim* self = ToScrollAnim_0068c710(L, 1);
        if (self) {
            lua_pushboolean(L, (self->*method)(lua_tolstring(L, 2, 0)));
            return 1;
        } else {
            LogError(kCalledOnNull_00975288, name);
        }
    } else {
        LogError(kWrongArgumentCount_009752f0, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f0c0]
int __cdecl LuaSetTexture_0068f0c0(lua_State* L) {
    return CallScrollAnim_0068e640(L, &ScrollAnim::SetTexture, "ScrollAnim::SetTexture");
}

// src: GUESS (confidence: medium) [0x0068f0e0]
int __cdecl LuaSetMask_0068f0e0(lua_State* L) {
    return CallScrollAnim_0068e640(L, &ScrollAnim::SetMask, "ScrollAnim::SetMask");
}

// src: GUESS (confidence: medium) [0x0068e6c0]
static int CallScrollAnim_0068e6c0(lua_State* L, bool (ScrollAnim::*method)(const char*, const char*), const char* name) {
    if (lua_gettop(L) == 3) {
        ScrollAnim* self = ToScrollAnim_0068c710(L, 1);
        if (self) {
            const char* a = lua_tolstring(L, 2, 0);
            const char* b = lua_tolstring(L, 3, 0);
            lua_pushboolean(L, (self->*method)(a, b));
            return 1;
        } else {
            LogError(kCalledOnNull_009752bc, name);
        }
    } else {
        LogError(kWrongArgumentCount_00975390, name, lua_gettop(L));
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f100]
int __cdecl LuaSetTextureAndMask_0068f100(lua_State* L) {
    return CallScrollAnim_0068e6c0(L, &ScrollAnim::SetTextureAndMask, "ScrollAnim::SetTextureAndMask");
}

// src: GUESS (confidence: medium) [0x0068e750]
static int CallScrollAnim_0068e750(lua_State* L, void (ScrollAnim::*method)(float, float), const char* name) {
    if (lua_gettop(L) == 3) {
        ScrollAnim* self = ToScrollAnim_0068c710(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097546c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00975540, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f120]
int __cdecl LuaSetTextureOffsetVal_0068f120(lua_State* L) {
    return CallScrollAnim_0068e750(L, &ScrollAnim::SetTextureOffsetVal, "ScrollAnim::SetTextureOffsetVal");
}

// src: GUESS (confidence: medium) [0x0068ed40]
int __cdecl LuaIsStopped_0068ed40(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_23);
            return 1;
        }
        LogError(kCalledOnNull_00974c84, "AnimControl::IsStopped");
        return 0;
    }
    LogError(kWrongArgumentCount_00974d20, "AnimControl::IsStopped", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068ee40]
int __cdecl LuaIsReversing_0068ee40(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_22);
            return 1;
        }
        LogError(kCalledOnNull_00974c84, "AnimControl::IsReversing");
        return 0;
    }
    LogError(kWrongArgumentCount_00974d20, "AnimControl::IsReversing", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068ef40]
int __cdecl LuaSetToEnd_0068ef40(lua_State* L) {
    if (lua_gettop(L) == 1) {
        AnimControl* self = ToAnimControl_0068c500(L, 1);
        if (self) {
            self->SetToEnd();
            return 0;
        }
        LogError(kCalledOnNull_00974c50, "AnimControl::SetToEnd");
        return 0;
    }
    LogError(kWrongArgumentCount_00974cb8, "AnimControl::SetToEnd", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068f660]
static Vector2 ReadVector2_0068f660(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector2(LuaField(table, kFieldX_009758f8), LuaField(table, kFieldY_009758f4));
    return Vector2(0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x0068fa30]
static int CallAlphaAnim_0068fa30(lua_State* L, void (AlphaAnim::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        AlphaAnim* self = ToAlphaAnim_0068c660(L, 1);
        if (self) {
            Vector2 value = ReadVector2_0068f660(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_00974f64, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00975038, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068fd50]
int __cdecl LuaSetTextureOffset_0068fd50(lua_State* L) {
    return CallAlphaAnim_0068fa30(L, &AlphaAnim::SetTextureOffset, "AlphaAnim::SetTextureOffset");
}

// src: GUESS (confidence: medium) [0x0068fad0]
static int CallAlphaAnim_0068fad0(lua_State* L, void (AlphaAnim::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        AlphaAnim* self = ToAlphaAnim_0068c660(L, 1);
        if (self) {
            Vector2 value = ReadVector2_0068f660(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_0097510c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009751e8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068fd70]
int __cdecl LuaSetSize_0068fd70(lua_State* L) {
    return CallAlphaAnim_0068fad0(L, &AlphaAnim::SetSize, "AlphaAnim::SetSize");
}

// src: GUESS (confidence: medium) [0x0068fb70]
static int CallScrollAnim_0068fb70(lua_State* L, void (ScrollAnim::*method)(Vector2), const char* name) {
    if (lua_gettop(L) == 2) {
        ScrollAnim* self = ToScrollAnim_0068c710(L, 1);
        if (self) {
            Vector2 value = ReadVector2_0068f660(L, 2);
            (self->*method)(value);
            return 0;
        }
        LogError(kCalledOnNull_00975438, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009754a0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0068fd90]
int __cdecl LuaSetTextureOffset_0068fd90(lua_State* L) {
    return CallScrollAnim_0068fb70(L, &ScrollAnim::SetTextureOffset, "ScrollAnim::SetTextureOffset");
}
