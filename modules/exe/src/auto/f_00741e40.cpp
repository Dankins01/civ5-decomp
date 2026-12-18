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

// src: GUESS (confidence: low) [0x006ecab0]
void PushEventTable_006ecab0(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00732610]
int l_GC_00732610(lua_State* L);
// src: EXE [0x009912b8]
extern const char g_str_ct_009912b8[];
// src: EXE [0x009912c8]
extern const char g_str_eh_009912c8[];
// src: EXE [0x009912d8]
extern const char g_str_gc_009912d8[];

// src: GUESS (confidence: low) [0x00741e40]
void SetupCallbackThread_00741e40(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_009912b8);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006ecab0(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_009912c8);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_009912d8);
    lua_pushcclosure(L, l_GC_00732610, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
