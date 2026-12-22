// c5d-cflags: -/GL
// Pushes a new Lua table with every method registered for this class.

// src: LIB
struct lua_State;
// src: LIB
typedef int (*lua_CFunction)(lua_State* L);
// src: LIB
extern "C" void lua_createtable(lua_State* L, int narr, int nrec);
// src: LIB
extern "C" void lua_pushcclosure(lua_State* L, lua_CFunction fn, int n);
// src: LIB
extern "C" void lua_setfield(lua_State* L, int idx, const char* k);
// src: GUESS (confidence: low) [0x0086a5e0]
void Describe_0086a5e0(lua_State* L, const char* szHelp);

// src: GUESS (confidence: low)
struct Method_006b0210
{
    const char* m_szName;    // src: GUESS (confidence: low)
    int m_04;
    lua_CFunction m_pfn;     // src: GUESS (confidence: low)
    const char* m_szHelp;    // src: GUESS (confidence: low)
    int m_10;
};

// src: GUESS (confidence: low)
class MethodTable_006b0210
{
public:
    // src: GUESS (confidence: low) [0x006b0210]
    void Push(lua_State* L);
    char m_pad00[0x44];
    Method_006b0210 m_akMethods[64];  // +0x044, src: GUESS (confidence: low)
    unsigned int m_uiMethods;         // +0x544, src: GUESS (confidence: low)
};

void MethodTable_006b0210::Push(lua_State* L)
{
    lua_createtable(L, 0, 0);
    for (unsigned int i = 0; i < m_uiMethods; i++)
    {
        lua_pushcclosure(L, m_akMethods[i].m_pfn, 0);
        Describe_0086a5e0(L, m_akMethods[i].m_szHelp);
        lua_setfield(L, -2, m_akMethods[i].m_szName);
    }
}
