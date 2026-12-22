struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_00758820(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x007587a0]
int Protected_00758820(lua_State* L);

// src: GUESS (confidence: low)
struct ScriptSystem_00758820 {
    unsigned char m_pad[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern ScriptSystem_00758820* g_pkScripts_00758820;

// Runs the function inside a protected call on the main script state.
// src: GUESS (confidence: low) [0x00758820]
int RunProtected_00758820(void* pUserData)
{
    return CallProtected_00758820(g_pkScripts_00758820->m_pkState, Protected_00758820, pUserData);
}
