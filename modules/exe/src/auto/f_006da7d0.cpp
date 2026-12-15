// Reads a Lua table {x=, y=, z=} at a stack index into three floats.

struct lua_State;
extern "C" void __cdecl luaL_checktype(lua_State* L, int narg, int t);
extern "C" void __cdecl lua_getfield(lua_State* L, int idx, const char* k);
extern "C" double __cdecl lua_tonumber(lua_State* L, int idx);
extern "C" void __cdecl lua_settop(lua_State* L, int idx);

// The aX_00985990, aY_00985994 and aZ_00985998 strings this function uses (the exe has more than one copy of each).
// src: EXE [0x00985990]
extern "C" const char aX_00985990[];
// src: EXE [0x00985994]
extern "C" const char aY_00985994[];
// src: EXE [0x00985998]
extern "C" const char aZ_00985998[];

// src: GUESS (confidence: low)
struct Vector3_006da7d0
{
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low) [0x006da7d0]
void ReadVector3_006da7d0(lua_State* L, int idx, Vector3_006da7d0& kOut)
{
    luaL_checktype(L, idx, 5);      // LUA_TTABLE
    lua_getfield(L, idx, aX_00985990);
    kOut.x = (float)lua_tonumber(L, -1);
    lua_settop(L, -2);              // lua_pop(L, 1)
    lua_getfield(L, idx, aY_00985994);
    kOut.y = (float)lua_tonumber(L, -1);
    lua_settop(L, -2);
    lua_getfield(L, idx, aZ_00985998);
    kOut.z = (float)lua_tonumber(L, -1);
    lua_settop(L, -2);
}
