// c5d-review: casts a const key, because Push is non-const under its existing name; see the notes below.
// LuaObject's typed table setters: table[key] = value with a raw set, for a string, a bool, an
// unsigned and an int (all in one place in the exe) and a float. The key must belong to the same
// Lua state and must not be nil.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TNIL = 0 };
extern "C" {
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
void __cdecl lua_rawset(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

extern const char g_szKeyOtherState_00970d28[];  // src: GUESS (confidence: medium) [0x00970d28]
extern const char g_szNilKey_00970d00[];  // src: GUESS (confidence: medium) [0x00970d00]
extern const char g_szInvalidKey_00970cd4[];  // src: GUESS (confidence: medium) [0x00970cd4]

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
    void SetString_006dcf10(const LuaObject& key, const char* value);  // src: GUESS (confidence: low) [0x006dcf10]
    void SetBool_006dcfd0(const LuaObject& key, bool value);  // src: GUESS (confidence: low) [0x006dcfd0]
    void SetUnsigned_006dd090(const LuaObject& key, unsigned int value);  // src: GUESS (confidence: low) [0x006dd090]
    void SetInteger_006dd160(const LuaObject& key, int value);  // src: GUESS (confidence: low) [0x006dd160]
    void SetNumber_006759c0(const LuaObject& key, float value);  // src: GUESS (confidence: low) [0x006759c0]
};

// src: GUESS (confidence: low) [0x006dcf10]
void LuaObject::SetString_006dcf10(const LuaObject& key, const char* value)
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
                lua_pushstring(L, value);
                lua_rawset(L, -3);
            }
        } else {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}

// src: GUESS (confidence: low) [0x006dcfd0]
void LuaObject::SetBool_006dcfd0(const LuaObject& key, bool value)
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
                lua_pushboolean(L, value);
                lua_rawset(L, -3);
            }
        } else {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}

// src: GUESS (confidence: low) [0x006dd090]
void LuaObject::SetUnsigned_006dd090(const LuaObject& key, unsigned int value)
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
                lua_pushnumber(L, value);
                lua_rawset(L, -3);
            }
        } else {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}

// src: GUESS (confidence: low) [0x006dd160]
void LuaObject::SetInteger_006dd160(const LuaObject& key, int value)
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
                lua_pushinteger(L, value);
                lua_rawset(L, -3);
            }
        } else {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}

// src: GUESS (confidence: low) [0x006759c0]
void LuaObject::SetNumber_006759c0(const LuaObject& key, float value)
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
                lua_pushnumber(L, value);
                lua_rawset(L, -3);
            }
        } else {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}
