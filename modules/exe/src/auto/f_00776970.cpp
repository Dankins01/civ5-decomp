// Runs the callback in protected mode on the host's Lua state, under the Lua lock, and returns
// the result the callback left.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();
// src: GUESS (confidence: low) [0x007761f0]
int ProtectedBody_007761f0(lua_State* L);

// src: GUESS (confidence: low)
struct LuaHost_00776970
{
    // src: GUESS (confidence: low) [0x00776970]
    int RunProtected();

    // src: GUESS (confidence: low)
    char m_pad00[0x81900];
    // src: GUESS (confidence: low)
    lua_State* m_L;
};

int LuaHost_00776970::RunProtected()
{
    int iResult;
    Lock_0086a060();
    lua_cpcall(m_L, ProtectedBody_007761f0, &iResult);
    Unlock_0086a070();
    return iResult;
}
