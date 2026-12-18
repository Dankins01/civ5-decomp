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

// src: GUESS (confidence: low) [0x006e9a30]
void PushEventTable_006e9a30(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0072e650]
int l_GC_0072e650(lua_State* L);
// src: EXE [0x0098e194]
extern const char g_str_ct_0098e194[];
// src: EXE [0x0098e1a4]
extern const char g_str_eh_0098e1a4[];
// src: EXE [0x0098e1b4]
extern const char g_str_gc_0098e1b4[];

// src: GUESS (confidence: low) [0x0073ae80]
void SetupCallbackThread_0073ae80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_0098e194);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006e9a30(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_0098e1a4);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0098e1b4);
    lua_pushcclosure(L, l_GC_0072e650, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
