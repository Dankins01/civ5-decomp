// Reads a message's three numbers and its name (up to 255 characters) from Lua arguments 1 to 4.
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Message_006dc7e0
{
    // src: GUESS (confidence: low)
    int m_iSecond;      // +0x00, argument 2
    // src: GUESS (confidence: low)
    int m_iFirst;       // +0x04, argument 1
    char m_ab08[0xc];
    // src: GUESS (confidence: low)
    int m_iThird;       // +0x14, argument 3
    // src: GUESS (confidence: low)
    char m_szName[0x100];  // +0x18, argument 4
};

// src: GUESS (confidence: low) [0x006dc7e0]
void ReadMessage_006dc7e0(lua_State* L, Message_006dc7e0* pMessage)
{
    pMessage->m_iFirst = (int)lua_tonumber(L, 1);
    pMessage->m_iSecond = (int)lua_tonumber(L, 2);
    pMessage->m_iThird = (int)lua_tonumber(L, 3);
    strncpy(pMessage->m_szName, lua_tolstring(L, 4, 0), 0xff);
}
