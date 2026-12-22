struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_0076e410(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x0076e3b0]
int Protected_0076e410(lua_State* L);

// src: GUESS (confidence: low)
struct ScriptSystem_0076e410 {
    unsigned char m_pad[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern ScriptSystem_0076e410* g_pkScripts_0076e410;

// Runs the function inside a protected call on the main script state.
// src: GUESS (confidence: low) [0x0076e410]
int RunProtected_0076e410(void* pUserData)
{
    return CallProtected_0076e410(g_pkScripts_0076e410->m_pkState, Protected_0076e410, pUserData);
}
