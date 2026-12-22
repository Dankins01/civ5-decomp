struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_00775880(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x00774d50]
int Register_00775880(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x00775880]
int RunRegister_00775880(lua_State* L)
{
    return CallProtected_00775880(L, Register_00775880, 0);
}
