struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_007599f0(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x00759990]
int Protected_007599f0(lua_State* L);

// src: GUESS (confidence: low)
struct ScriptSystem_007599f0 {
    unsigned char m_pad[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern ScriptSystem_007599f0* g_pkScripts_007599f0;

// Runs the function inside a protected call on the main script state.
// src: GUESS (confidence: low) [0x007599f0]
int RunProtected_007599f0(void* pUserData)
{
    return CallProtected_007599f0(g_pkScripts_007599f0->m_pkState, Protected_007599f0, pUserData);
}
