// Lua: sends argument 1 to the current context's ring.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Message_00704f60
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Ring_00704f60
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f6c80]
    void* Push(const Message_00704f60& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00704f60 g_akRings_00704f60[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00704f60;
// src: GUESS (confidence: low) [0x006dbf40]
void ReadMessage_00704f60(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00704f60]
int Lua_Send_00704f60(lua_State* L)
{
    Message_00704f60 kMessage;
    ReadMessage_00704f60(L, &kMessage.m_iValue);
    g_akRings_00704f60[g_iContext_00704f60].Push(kMessage);
    return 0;
}
