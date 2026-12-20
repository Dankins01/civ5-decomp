// Lua: sends an empty message to the current context's queue.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_00743d60
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_00743d60
{
    char m_acData[0x28];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00722cd0]
    void* Push(const Message_00743d60& kMessage);
};

// src: GUESS (confidence: low) [0x02895008]
extern Ring_00743d60 g_akRings_00743d60[];
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_00743d60;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_00743d60(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x00743d60]
int Lua_Send_00743d60(lua_State* L)
{
    Message_00743d60 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_00743d60(L, (char*)(&kMessage + 1));
    g_akRings_00743d60[g_iContext_00743d60].Push(kMessage);
    return 0;
}
