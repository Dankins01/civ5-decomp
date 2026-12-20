// Lua: sends an empty message to the current context's ring.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_007080b0
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_007080b0
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f8300]
    void* Push(const Message_007080b0& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_007080b0 g_akRings_007080b0[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_007080b0;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_007080b0(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x007080b0]
int Lua_Send_007080b0(lua_State* L)
{
    Message_007080b0 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_007080b0(L, (char*)(&kMessage + 1));
    g_akRings_007080b0[g_iContext_007080b0].Push(kMessage);
    return 0;
}
