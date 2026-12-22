struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006e2d70(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x006e2ca0]
int Register_006e2d70(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x006e2d70]
int RunRegister_006e2d70(lua_State* L)
{
    return CallProtected_006e2d70(L, Register_006e2d70, 0);
}
