// Lua: sends an empty message to the current context's ring.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_00706450
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_00706450
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f73a0]
    void* Push(const Message_00706450& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00706450 g_akRings_00706450[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00706450;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_00706450(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x00706450]
int Lua_Send_00706450(lua_State* L)
{
    Message_00706450 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_00706450(L, (char*)(&kMessage + 1));
    g_akRings_00706450[g_iContext_00706450].Push(kMessage);
    return 0;
}
