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

// src: GUESS (confidence: low) [0x006ed3b0]
void PushEventTable_006ed3b0(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00733210]
int l_GC_00733210(lua_State* L);
// src: EXE [0x00991bf8]
extern const char g_str_ct_00991bf8[];
// src: EXE [0x00991c08]
extern const char g_str_eh_00991c08[];
// src: EXE [0x00991c18]
extern const char g_str_gc_00991c18[];

// src: GUESS (confidence: low) [0x00743730]
void SetupCallbackThread_00743730(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_00991bf8);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006ed3b0(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_00991c08);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_00991c18);
    lua_pushcclosure(L, l_GC_00733210, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
