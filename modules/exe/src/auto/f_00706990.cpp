// Lua: sends argument 1 to the current context's ring.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Message_00706990
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Ring_00706990
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f7760]
    void* Push(const Message_00706990& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00706990 g_akRings_00706990[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00706990;
// src: GUESS (confidence: low) [0x006dbf40]
void ReadMessage_00706990(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00706990]
int Lua_Send_00706990(lua_State* L)
{
    Message_00706990 kMessage;
    ReadMessage_00706990(L, &kMessage.m_iValue);
    g_akRings_00706990[g_iContext_00706990].Push(kMessage);
    return 0;
}
