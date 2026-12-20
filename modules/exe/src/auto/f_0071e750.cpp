// Lua: removes argument 1 from the event's table of handlers, which is upvalue 1. The event is
// unregistered once no handler is left.
#include "LuaApi.h"

// src: LIB
extern "C" int lua_rawequal(lua_State* L, int idx1, int idx2);

struct Event_0071e750;  // src: GUESS (confidence: low)

// A method of the event, as the handler lists store it.
// src: GUESS (confidence: low)
struct Delegate_0071e750
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Event_0071e750* m_pEvent;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low)
struct Event_0071e750
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bRegistered;
};

// src: GUESS (confidence: low) [0x007021b0]
void Handle_0071e750();
// src: GUESS (confidence: low) [0x0070ff00]
void Unregister_0071e750(const Delegate_0071e750& kDelegate);
// src: GUESS (confidence: low) [0x009954d8]
extern const char g_szEvent_0071e750[];

// src: GUESS (confidence: low) [0x0071e750]
int Lua_RemoveHandler_0071e750(lua_State* L)
{
    int iSize = lua_objlen(L, lua_upvalueindex(1));
    int iIndex = 0;
    lua_pushnil(L);
    do
    {
        if (lua_rawequal(L, -2, -1) == 1)
        {
            for (int i = iIndex; i <= iSize; ++i)
            {
                lua_rawgeti(L, lua_upvalueindex(1), i + 1);
                lua_rawseti(L, lua_upvalueindex(1), i);
            }
        }
        ++iIndex;
        lua_settop(L, -2);
        lua_rawgeti(L, lua_upvalueindex(1), iIndex);
    } while (lua_type(L, -1) != LUA_TNIL);

    // The original asks for the new size but then tests the one from the start.
    lua_objlen(L, lua_upvalueindex(1));
    if (iSize == 0)
    {
        lua_getfield(L, lua_upvalueindex(1), g_szEvent_0071e750);
        Event_0071e750* pEvent = (Event_0071e750*)lua_touserdata(L, -1);
        if (pEvent->m_bRegistered)
        {
            Delegate_0071e750 kDelegate;
            kDelegate.m_pfnHandle = Handle_0071e750;
            kDelegate.m_pEvent = pEvent;
            Unregister_0071e750(kDelegate);
            pEvent->m_bRegistered = false;
        }
    }
    return 0;
}
