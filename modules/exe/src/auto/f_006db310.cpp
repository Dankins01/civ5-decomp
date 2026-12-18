// Reads a record from Lua arguments 1-3: its second int, its first int, then its matrix.

struct lua_State;
extern "C" int lua_tointeger(lua_State* L, int idx);

// src: GUESS (confidence: low) [0x006da620]
void ReadLuaMat4x4(lua_State* L, int idx, float* pMatrix);

// src: GUESS (confidence: low)
struct Matrix44_006da690
{
    // src: GUESS (confidence: low)
    float m[16];
};

// src: GUESS (confidence: low)
struct IntPairMatrix_006db350
{
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    Matrix44_006da690 m_kMatrix;
};

// src: GUESS (confidence: low) [0x006db310]
void ReadIntPairMatrix_006db310(lua_State* L, IntPairMatrix_006db350* p)
{
    p->m_iSecond = lua_tointeger(L, 1);
    p->m_iFirst = lua_tointeger(L, 2);
    ReadLuaMat4x4(L, 3, p->m_kMatrix.m);
}
