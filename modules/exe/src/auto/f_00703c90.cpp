// Lua: sends argument 1 to the current context's ring.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Message_00703c90
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Ring_00703c90
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f69e0]
    void* Push(const Message_00703c90& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00703c90 g_akRings_00703c90[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00703c90;
// src: GUESS (confidence: low) [0x006dabd0]
void ReadMessage_00703c90(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00703c90]
int Lua_Send_00703c90(lua_State* L)
{
    Message_00703c90 kMessage;
    ReadMessage_00703c90(L, &kMessage.m_iValue);
    g_akRings_00703c90[g_iContext_00703c90].Push(kMessage);
    return 0;
}
