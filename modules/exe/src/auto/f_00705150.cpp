// Lua: sends an empty message to the current context's ring.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_00705150
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_00705150
{
    char m_acData[0x800180];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x006f6d40]
    void* Push(const Message_00705150& kMessage);
};

// src: GUESS (confidence: low) [0x01894600]
extern Ring_00705150 g_akRings_00705150[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00705150;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_00705150(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x00705150]
int Lua_Send_00705150(lua_State* L)
{
    Message_00705150 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_00705150(L, (char*)(&kMessage + 1));
    g_akRings_00705150[g_iContext_00705150].Push(kMessage);
    return 0;
}
