struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);

// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_007769a0(lua_State* L, lua_CFunction pfnFunc, void* pUserData);
// src: GUESS (confidence: low) [0x007761a0]
int Register_007769a0(lua_State* L);

// Runs the registration function inside a protected call.
// src: GUESS (confidence: low) [0x007769a0]
int __stdcall RunRegister_007769a0(lua_State* L, void* pUserData)
{
    return CallProtected_007769a0(L, Register_007769a0, pUserData);
}
