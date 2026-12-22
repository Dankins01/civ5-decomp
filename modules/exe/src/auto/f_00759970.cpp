struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_00759970(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x00759800]
int Register_00759970(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x00759970]
int RunRegister_00759970(lua_State* L)
{
    return CallProtected_00759970(L, Register_00759970, 0);
}
