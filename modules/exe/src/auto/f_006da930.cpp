#include "LuaApi.h"

// src: GUESS (confidence: low) [0x006da620]
void __cdecl ReadLuaMat4x4(lua_State* L, int idx, float* out);

// src: GUESS (confidence: low) [0x006da930]
void ReadLuaMatrix_006da930(lua_State* L, float* out)
{
    ReadLuaMat4x4(L, 1, out);
}
