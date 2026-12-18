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

// src: GUESS (confidence: low) [0x006ecfc0]
void PushEventTable_006ecfc0(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00732cd0]
int l_GC_00732cd0(lua_State* L);
// src: EXE [0x009917ec]
extern const char g_str_ct_009917ec[];
// src: EXE [0x009917fc]
extern const char g_str_eh_009917fc[];
// src: EXE [0x0099180c]
extern const char g_str_gc_0099180c[];

// src: GUESS (confidence: low) [0x00742d70]
void SetupCallbackThread_00742d70(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_009917ec);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006ecfc0(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_009917fc);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0099180c);
    lua_pushcclosure(L, l_GC_00732cd0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
