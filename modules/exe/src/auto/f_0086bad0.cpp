// c5d-cflags: -/GL
// Makes the game's functions known to a Lua state: each function that was recorded under its name with its description, and
// then whatever the recorded start-up functions add.
// src: LIB
struct lua_State;
// src: LIB
typedef int (*lua_CFunction)(lua_State* L);
// src: LIB [0x0088956a]
extern "C" void lua_pushcclosure(lua_State* L, lua_CFunction pfn, int iUpvalues);
// src: LIB [0x00889528]
extern "C" void lua_setfield(lua_State* L, int iIndex, const char* szKey);
// src: GUESS (confidence: low) [0x0086a5e0]
void Describe_0086a5e0(lua_State* L, const char* szDescription);

// src: GUESS (confidence: low)
struct Function_0086bad0
{
    const char* m_szName;         // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    lua_CFunction m_pfn;          // src: GUESS (confidence: low)
    const char* m_szDescription;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Registry_0086bad0
{
    // src: GUESS (confidence: low)
    Registry_0086bad0() : m_uiFunctions(0), m_uiStarts(0) {}
    Function_0086bad0 m_akFunctions[0x400];     // src: GUESS (confidence: low)
    unsigned int m_uiFunctions;                 // src: GUESS (confidence: low)
    void (*m_apfnStarts[0x400])(lua_State* L);  // src: GUESS (confidence: low)
    unsigned int m_uiStarts;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Registry_0086bad0& GetRegistry_0086bad0()
{
    // The same object as in f_004c1a10.cpp, which adds the functions.
    // src: GUESS (confidence: low) [0x00b4f7f0]
    static Registry_0086bad0 s_kRegistry;
    return s_kRegistry;
}

// src: GUESS (confidence: low) [0x0086bad0]
void RegisterFunctions_0086bad0(lua_State* L)
{
    Registry_0086bad0& kRegistry = GetRegistry_0086bad0();
    for (unsigned int i = 0; i < kRegistry.m_uiFunctions; ++i)
    {
        lua_pushcclosure(L, kRegistry.m_akFunctions[i].m_pfn, 0);
        Describe_0086a5e0(L, kRegistry.m_akFunctions[i].m_szDescription);
        lua_setfield(L, -10002, kRegistry.m_akFunctions[i].m_szName);
    }
    for (unsigned int i = 0; i < kRegistry.m_uiStarts; ++i)
        kRegistry.m_apfnStarts[i](L);
}
