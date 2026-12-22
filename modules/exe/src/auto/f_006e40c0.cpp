struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_006e40c0(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x006e3f00]
int Register_006e40c0(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x006e40c0]
int RunRegister_006e40c0(lua_State* L)
{
    return CallProtected_006e40c0(L, Register_006e40c0, 0);
}
