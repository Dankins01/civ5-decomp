struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_00775fa0(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x00775ee0]
int Register_00775fa0(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x00775fa0]
int RunRegister_00775fa0(lua_State* L)
{
    return CallProtected_00775fa0(L, Register_00775fa0, 0);
}
