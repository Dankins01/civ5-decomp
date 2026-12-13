#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Args_006db8e0
{
    char m_pad[0x180];
    int m_180;
    int m_184;
    int m_188;
};

// src: GUESS (confidence: low) [0x006db8e0]
void ClearArgs_006db8e0(lua_State* L, Args_006db8e0* out)
{
    out->m_188 = 0;
    out->m_184 = 0;
    out->m_180 = 0;
}
