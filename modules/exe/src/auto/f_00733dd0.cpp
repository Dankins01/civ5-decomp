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

// src: GUESS (confidence: low) [0x006e4cc0]
void PushEventTable_006e4cc0(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00728050]
int l_GC_00728050(lua_State* L);
// src: EXE [0x009892f4]
extern const char g_str_ct_009892f4[];
// src: EXE [0x00989304]
extern const char g_str_eh_00989304[];
// src: EXE [0x00989314]
extern const char g_str_gc_00989314[];

// src: GUESS (confidence: low) [0x00733dd0]
void SetupCallbackThread_00733dd0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_009892f4);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006e4cc0(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_00989304);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_00989314);
    lua_pushcclosure(L, l_GC_00728050, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
