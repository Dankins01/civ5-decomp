// Lua: sends an empty message to the current context's queue.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_00743d30
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_00743d30
{
    char m_acData[0x28];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00722c50]
    void* Push(const Message_00743d30& kMessage);
};

// src: GUESS (confidence: low) [0x02895008]
extern Ring_00743d30 g_akRings_00743d30[];
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_00743d30;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_00743d30(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x00743d30]
int Lua_Send_00743d30(lua_State* L)
{
    Message_00743d30 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_00743d30(L, (char*)(&kMessage + 1));
    g_akRings_00743d30[g_iContext_00743d30].Push(kMessage);
    return 0;
}
