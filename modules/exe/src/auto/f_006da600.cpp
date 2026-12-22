struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006da600(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x006da580]
int Protected_006da600(lua_State* L);

// src: GUESS (confidence: low)
struct ScriptSystem_006da600 {
    unsigned char m_pad[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern ScriptSystem_006da600* g_pkScripts_006da600;

// Runs the function inside a protected call on the main script state.
// src: GUESS (confidence: low) [0x006da600]
int RunProtected_006da600(void* pUserData)
{
    return CallProtected_006da600(g_pkScripts_006da600->m_pkState, Protected_006da600, pUserData);
}
