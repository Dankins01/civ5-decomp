// Lua: sends argument 1 to the current context's ring.
#include "LuaApi.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Message_00707540
{
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Ring_00707540
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f7d00]
    void* Push(const Message_00707540& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00707540 g_akRings_00707540[];
// Fills nothing: it raises a Lua error (f_006db7f0.cpp).
// src: GUESS (confidence: low) [0x006db7f0]
void ShouldNotHappenFromLua(lua_State* L, void* pMessage);

// src: GUESS (confidence: low) [0x00707540]
int Lua_Send_00707540(lua_State* L)
{
    Message_00707540 kMessage;
    ShouldNotHappenFromLua(L, &kMessage.m_iValue);
    g_akRings_00707540[g_kMessageHandlers_01893980.m_iCurrent].Push(kMessage);
    return 0;
}
