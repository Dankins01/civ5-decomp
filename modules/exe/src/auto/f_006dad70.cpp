// Reads a vector from Lua stack slot 1.

// src: LIB
struct lua_State;
// src: GUESS (confidence: low)
struct Vector3_006da7d0;

// src: GUESS (confidence: low) [0x006da7d0]
void ReadVector3_006da7d0(lua_State* L, int index, Vector3_006da7d0& out);

// src: GUESS (confidence: low) [0x006dad70]
void ReadFirstVector3_006dad70(lua_State* L, Vector3_006da7d0& out)
{
    ReadVector3_006da7d0(L, 1, out);
}
