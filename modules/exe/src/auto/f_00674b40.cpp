struct lua_State;
extern "C" int lua_type(lua_State* L, int iIndex);
extern "C" const char* lua_typename(lua_State* L, int iType);
extern "C" int lua_gettop(lua_State* L);
extern "C" void lua_pushstring(lua_State* L, const char* szText);
extern "C" int lua_tointeger(lua_State* L, int iIndex);
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_00674b40(const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Argument_00674b40 {
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00674b40]
void CheckFunction_00674b40(const Argument_00674b40* pkArgument, bool* pbValid)
{
    if (lua_type(pkArgument->m_pkState, pkArgument->m_iIndex) != 6)
    {
        LogError_00674b40("Bad argument: Expected function but got %s", lua_typename(pkArgument->m_pkState, lua_type(pkArgument->m_pkState, pkArgument->m_iIndex)));
        *pbValid = false;
    }
}
