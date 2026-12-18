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

// src: GUESS (confidence: low) [0x006ec900]
void PushEventTable_006ec900(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x007323d0]
int l_GC_007323d0(lua_State* L);
// src: EXE [0x009910fc]
extern const char g_str_ct_009910fc[];
// src: EXE [0x0099110c]
extern const char g_str_eh_0099110c[];
// src: EXE [0x0099111c]
extern const char g_str_gc_0099111c[];

// src: GUESS (confidence: low) [0x00741930]
void SetupCallbackThread_00741930(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_009910fc);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006ec900(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_0099110c);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0099111c);
    lua_pushcclosure(L, l_GC_007323d0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
