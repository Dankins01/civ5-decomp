struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_00777b90(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x00777ad0]
int Register_00777b90(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x00777b90]
int RunRegister_00777b90(lua_State* L)
{
    return CallProtected_00777b90(L, Register_00777b90, 0);
}
