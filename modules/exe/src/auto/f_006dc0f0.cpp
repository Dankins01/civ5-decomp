// LuaObject::ToUnsigned: the value as an unsigned number; a negative number is an error and
// reads as 0, as does an empty value.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium) [0x0094e798]
extern const char kNegativeNumber_0094e798[];

// Reads the number at idx.
// src: GUESS (confidence: low)
static inline double GetNumber(lua_State* L, int idx) { return lua_tonumber(L, idx); }

// src: GUESS (confidence: low)
class LuaRef_009050d0 {
public:
    // Pushes the value; false when the reference is empty.
    bool Push();  // src: GUESS (confidence: medium) [0x0086aea0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaObject : public LuaRef_009050d0 {
public:
    unsigned int ToUnsigned_006dc0f0();  // src: GUESS (confidence: low) [0x006dc0f0]
};

unsigned int LuaObject::ToUnsigned_006dc0f0()
{
    unsigned int uValue = 0;
    if (Push())
    {
        double dValue = GetNumber(m_L, lua_gettop(m_L));
        bool bValid = true;
        if (0.0 > dValue)
        {
            LogError(kNegativeNumber_0094e798);
            bValid = false;
        }
        if (bValid)
            uValue = (unsigned int)dValue;
        lua_settop(m_L, -2);
    }
    return uValue;
}
