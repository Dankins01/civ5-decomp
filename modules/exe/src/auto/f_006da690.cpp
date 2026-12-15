// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Pushes a 4x4 float matrix to Lua as a table of four row tables.

struct lua_State;
extern "C" void __cdecl lua_createtable(lua_State* L, int narr, int nrec);
extern "C" void __cdecl lua_pushnumber(lua_State* L, double n);
extern "C" void __cdecl lua_rawseti(lua_State* L, int idx, int n);

// src: GUESS (confidence: low)
struct Matrix44_006da690
{
    // src: GUESS (confidence: low)
    float m[4][4];
};

// src: GUESS (confidence: low) [0x006da690]
void PushMatrix_006da690(lua_State* L, const Matrix44_006da690& kMatrix)
{
    lua_createtable(L, 3, 1);
    for (int iRow = 0; iRow < 4; ++iRow)
    {
        lua_createtable(L, 3, 1);
        for (int iCol = 0; iCol < 4; ++iCol)
        {
            lua_pushnumber(L, kMatrix.m[iRow][iCol]);
            lua_rawseti(L, -2, iCol + 1);
        }
        lua_rawseti(L, -2, iRow + 1);
    }
}
