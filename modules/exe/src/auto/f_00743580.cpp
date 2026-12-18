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

// src: GUESS (confidence: low) [0x006ed320]
void PushEventTable_006ed320(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00733150]
int l_GC_00733150(lua_State* L);
// src: EXE [0x00991b64]
extern const char g_str_ct_00991b64[];
// src: EXE [0x00991b74]
extern const char g_str_eh_00991b74[];
// src: EXE [0x00991b84]
extern const char g_str_gc_00991b84[];

// src: GUESS (confidence: low) [0x00743580]
void SetupCallbackThread_00743580(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_00991b64);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006ed320(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_00991b74);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_00991b84);
    lua_pushcclosure(L, l_GC_00733150, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
