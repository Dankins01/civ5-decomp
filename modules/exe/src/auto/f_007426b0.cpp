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

// src: GUESS (confidence: low) [0x006ecd80]
void PushEventTable_006ecd80(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x007329d0]
int l_GC_007329d0(lua_State* L);
// src: EXE [0x0099159c]
extern const char g_str_ct_0099159c[];
// src: EXE [0x009915ac]
extern const char g_str_eh_009915ac[];
// src: EXE [0x009915bc]
extern const char g_str_gc_009915bc[];

// src: GUESS (confidence: low) [0x007426b0]
void SetupCallbackThread_007426b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_0099159c);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006ecd80(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_009915ac);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_009915bc);
    lua_pushcclosure(L, l_GC_007329d0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
