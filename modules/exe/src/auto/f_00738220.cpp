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

// src: GUESS (confidence: low) [0x006e7b90]
void PushEventTable_006e7b90(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0072bdd0]
int l_GC_0072bdd0(lua_State* L);
// src: EXE [0x0098c25c]
extern const char g_str_ct_0098c25c[];
// src: EXE [0x0098c26c]
extern const char g_str_eh_0098c26c[];
// src: EXE [0x0098c27c]
extern const char g_str_gc_0098c27c[];

// src: GUESS (confidence: low) [0x00738220]
void SetupCallbackThread_00738220(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_0098c25c);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006e7b90(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_0098c26c);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0098c27c);
    lua_pushcclosure(L, l_GC_0072bdd0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
