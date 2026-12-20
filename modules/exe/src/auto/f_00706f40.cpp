// Lua: sends an empty message to the current context's ring.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_00706f40
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_00706f40
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f79a0]
    void* Push(const Message_00706f40& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00706f40 g_akRings_00706f40[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00706f40;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_00706f40(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x00706f40]
int Lua_Send_00706f40(lua_State* L)
{
    Message_00706f40 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_00706f40(L, (char*)(&kMessage + 1));
    g_akRings_00706f40[g_iContext_00706f40].Push(kMessage);
    return 0;
}
