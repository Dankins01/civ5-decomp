// Pushes a record to Lua as three values: its second int, its first int, then its matrix.

struct lua_State;
extern "C" void lua_pushinteger(lua_State* L, int n);

// src: GUESS (confidence: low)
struct Matrix44_006da690
{
    // src: GUESS (confidence: low)
    float m[16];
};

// src: GUESS (confidence: low) [0x006da690]
void PushMatrix_006da690(lua_State* L, const Matrix44_006da690& m);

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

// src: GUESS (confidence: low) [0x006db350]
void PushIntPairMatrix_006db350(lua_State* L, const IntPairMatrix_006db350& r)
{
    lua_pushinteger(L, r.m_iSecond);
    lua_pushinteger(L, r.m_iFirst);
    PushMatrix_006da690(L, r.m_kMatrix);
}
