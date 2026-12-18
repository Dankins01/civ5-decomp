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

// src: GUESS (confidence: low) [0x006e7690]
void PushEventTable_006e7690(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0072b7d0]
int l_GC_0072b7d0(lua_State* L);
// src: EXE [0x0098bdbc]
extern const char g_str_ct_0098bdbc[];
// src: EXE [0x0098bdcc]
extern const char g_str_eh_0098bdcc[];
// src: EXE [0x0098bddc]
extern const char g_str_gc_0098bddc[];

// src: GUESS (confidence: low) [0x00737c00]
void SetupCallbackThread_00737c00(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_ct_0098bdbc);
    lua_State* pThread = lua_newthread(L);
    PushEventTable_006e7690(L, idx);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, g_str_eh_0098bdcc);
    EventHandle_0070d890* pHandle = (EventHandle_0070d890*)lua_newuserdata(L, sizeof(EventHandle_0070d890));
    if (pHandle)
    {
        pHandle->thread = pThread;
        pHandle->active = false;
    }
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_str_gc_0098bddc);
    lua_pushcclosure(L, l_GC_0072b7d0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
