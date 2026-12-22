struct lua_State;
// src: GUESS (confidence: low) [0x006e3a60]
int CreateLibrary_006e3b20(lua_State* L);
// src: GUESS (confidence: low) [0x006e3010]
int OnRegistered_006e3b20(lua_State* L);
typedef int (*Function_006e3b20)(lua_State* L);
// src: GUESS (confidence: low) [0x0077cb70]
int RegisterLibrary_006e3b20(lua_State* L, void* pContext, const char* szName, Function_006e3b20 pfnOpen);
// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006e3b20(lua_State* L, Function_006e3b20 pfnBody, void* pContext);

// src: GUESS (confidence: low)
struct Scripts_006e3b20 {
    unsigned char m_pad[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Scripts_006e3b20* g_pkScripts_006e3b20;

// src: GUESS (confidence: low) [0x006e3b20]
void RegisterContentManager_006e3b20(lua_State* L, void* pContext)
{
    RegisterLibrary_006e3b20(L, pContext, "ContentManager", CreateLibrary_006e3b20);
    CallProtected_006e3b20(g_pkScripts_006e3b20->m_pkState, OnRegistered_006e3b20, pContext);
}
