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

// src: GUESS (confidence: low) [0x006eb240]
void PushEventTable_006eb240(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x007305d0]
int l_GC_007305d0(lua_State* L);
// src: EXE [0x0098f9dc]
extern const char g_str_ct_0098f9dc[];
// src: EXE [0x0098f9ec]
extern const char g_str_eh_0098f9ec[];
// src: EXE [0x0098f9fc]
extern const char g_str_gc_0098f9fc[];

// src: GUESS (confidence: low) [0x0073e260]
void SetupCallbackThread_0073e260(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_0098f9dc);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006eb240(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_0098f9ec);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0098f9fc);
    lua_pushcclosure(L, l_GC_007305d0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
