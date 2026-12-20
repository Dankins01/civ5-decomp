// Lua: sends argument 1 to the current context's ring.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Message_00706910
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Ring_00706910
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f7700]
    void* Push(const Message_00706910& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00706910 g_akRings_00706910[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00706910;
// src: GUESS (confidence: low) [0x006dbf40]
void ReadMessage_00706910(lua_State* L, int* piValue);

// src: GUESS (confidence: low) [0x00706910]
int Lua_Send_00706910(lua_State* L)
{
    Message_00706910 kMessage;
    ReadMessage_00706910(L, &kMessage.m_iValue);
    g_akRings_00706910[g_iContext_00706910].Push(kMessage);
    return 0;
}
