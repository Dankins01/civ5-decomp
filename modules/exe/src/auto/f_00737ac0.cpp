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

// src: GUESS (confidence: low) [0x006e7570]
void PushEventTable_006e7570(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0072b650]
int l_GC_0072b650(lua_State* L);
// src: EXE [0x0098bc94]
extern const char g_str_ct_0098bc94[];
// src: EXE [0x0098bca4]
extern const char g_str_eh_0098bca4[];
// src: EXE [0x0098bcb4]
extern const char g_str_gc_0098bcb4[];

// src: GUESS (confidence: low) [0x00737ac0]
void SetupCallbackThread_00737ac0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_0098bc94);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006e7570(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_0098bca4);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0098bcb4);
    lua_pushcclosure(L, l_GC_0072b650, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
