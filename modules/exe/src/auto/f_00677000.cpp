// c5d-review: casts a const key, because Push is non-const under its existing name.
// LuaObject's typed table setter for one exposed game type: table[key] = object with a raw set, as in f_006dcf10.cpp.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TNIL = 0 };
extern "C" {
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushlightuserdata(lua_State* L, void* p);  // src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);  // src: LIB
int __cdecl lua_setmetatable(lua_State* L, int objindex);  // src: LIB
void __cdecl lua_rawset(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

extern const char g_szKeyOtherState_00970d28[];  // src: GUESS (confidence: medium) [0x00970d28]
extern const char g_szNilKey_00970d00[];  // src: GUESS (confidence: medium) [0x00970d00]
extern const char g_szInvalidKey_00970cd4[];  // src: GUESS (confidence: medium) [0x00970cd4]

extern const char kDataKey_00970a50[];  // src: GUESS (confidence: medium) [0x00970a50]

// The exposed game type; which one is not known yet.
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

// Pushes a table that stands for the object: its address as "CData", and the metatable of its type.
// src: GUESS (confidence: medium) [0x006757b0]
static void PushExposedType_006825a0_006757b0(lua_State* L, ExposedType_006825a0* object) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, object);
    lua_setfield(L, -2, kDataKey_00970a50);
    if (MetaTableFnHolder<ExposedType_006825a0>::pfn) {
        MetaTableFnHolder<ExposedType_006825a0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: low)
class LuaRef_009050d0 {
public:
    // Pushes the value; false when the reference is empty.
    bool Push();  // src: GUESS (confidence: medium) [0x0086aea0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaRef_009052f0 : public LuaRef_009050d0 {
public:
    // Pushes the table; false when it isn't one.
    bool PushTable() const;  // src: GUESS (confidence: medium) [0x0086b090]
};

// src: GUESS (confidence: low)
class LuaObject : public LuaRef_009052f0 {
public:
    void SetObject_00677000(const LuaObject& key, ExposedType_006825a0* value);  // src: GUESS (confidence: low) [0x00677000]
};

// src: GUESS (confidence: low) [0x00677000]
void LuaObject::SetObject_00677000(const LuaObject& key, ExposedType_006825a0* value)
{
    lua_State* L = m_L;
    if (L != key.m_L) {
        LogError(g_szKeyOtherState_00970d28);
        return;
    }
    if (PushTable()) {
        // c5d-review: Push is non-const under its existing name, so the const key is cast.
        if (const_cast<LuaObject&>(key).Push()) {
            if (lua_type(L, -1) == LUA_TNIL) {
                lua_settop(L, -2);
                LogError(g_szNilKey_00970d00);
            } else {
                lua_checkstack(L, 1);
                PushExposedType_006825a0_006757b0(L, value);
                lua_rawset(L, -3);
            }
        } else {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}
