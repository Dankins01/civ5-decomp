// Sets up a Lua callback thread: a table holding a new thread (its environment is the
// function the pusher leaves on the stack) under "callback_thread", and an event handle
// userdata with a __gc metatable under "event_handle".

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct EventHandle_0070d890
{
    // src: GUESS (confidence: low)
    lua_State* thread;
    // src: GUESS (confidence: low)
    int ref;
    // src: GUESS (confidence: low)
    bool active;
};

// src: GUESS (confidence: low) [0x006e4450]
void PushEventTable_006e4450(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00727510]
int l_GC_00727510(lua_State* L);
// src: EXE [0x00988a48]
extern const char g_str_ct_00988a48[];
// src: EXE [0x00988a58]
extern const char g_str_eh_00988a58[];
// src: EXE [0x00988a68]
extern const char g_str_gc_00988a68[];

// src: GUESS (confidence: low) [0x00733470]
void SetupCallbackThread_00733470(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_00988a48);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006e4450(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_00988a58);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_00988a68);
    lua_pushcclosure(L, l_GC_00727510, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
