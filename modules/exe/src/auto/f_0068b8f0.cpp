// c5d-cflags: -/GL
// Pushes a Lua table with every function of a list that is switched on.

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushcclosure(lua_State* L, int (*fn)(lua_State*), int n);  // src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);  // src: LIB
}
// src: GUESS (confidence: low) [0x0086a5e0]
void Describe_0086a5e0(lua_State* L, const char* szDescription);

// src: GUESS (confidence: low)
struct Function_0068b8f0
{
    const char* m_szName;              // src: GUESS (confidence: low)
    int m_i04;
    int (*m_pfnFunction)(lua_State*);  // src: GUESS (confidence: low)
    const char* m_szDescription;       // src: GUESS (confidence: low)
    bool m_bEnabled;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Library_0068b8f0
{
public:
    // src: GUESS (confidence: low) [0x0068b8f0]
    void PushTable(lua_State* L);
    char m_pad00[0x44];
    Function_0068b8f0 m_akFunctions[64];  // +0x44, src: GUESS (confidence: low)
    unsigned int m_uiFunctions;           // +0x544, src: GUESS (confidence: low)
};

void Library_0068b8f0::PushTable(lua_State* L)
{
    lua_createtable(L, 0, 0);
    for (unsigned int i = 0; i < m_uiFunctions; ++i)
    {
        if (m_akFunctions[i].m_bEnabled)
        {
            lua_pushcclosure(L, m_akFunctions[i].m_pfnFunction, 0);
            Describe_0086a5e0(L, m_akFunctions[i].m_szDescription);
            lua_setfield(L, -2, m_akFunctions[i].m_szName);
        }
    }
}
