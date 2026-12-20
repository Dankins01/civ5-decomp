// Lua: removes argument 1 from the event's table of handlers, which is upvalue 1. The event is
// unregistered once no handler is left.
#include "LuaApi.h"

// src: LIB
extern "C" int lua_rawequal(lua_State* L, int idx1, int idx2);

struct Event_00711820;  // src: GUESS (confidence: low)

// A method of the event, as the handler lists store it.
// src: GUESS (confidence: low)
struct Delegate_00711820
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Event_00711820* m_pEvent;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low)
struct Event_00711820
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bRegistered;
};

// src: GUESS (confidence: low) [0x006ff840]
void Handle_00711820();
// src: GUESS (confidence: low) [0x005c9e80]
void Unregister_00711820(const Delegate_00711820& kDelegate);
// src: GUESS (confidence: low) [0x0099210c]
extern const char g_szEvent_00711820[];

// src: GUESS (confidence: low) [0x00711820]
int Lua_RemoveHandler_00711820(lua_State* L)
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
        lua_getfield(L, lua_upvalueindex(1), g_szEvent_00711820);
        Event_00711820* pEvent = (Event_00711820*)lua_touserdata(L, -1);
        if (pEvent->m_bRegistered)
        {
            Delegate_00711820 kDelegate;
            kDelegate.m_pfnHandle = Handle_00711820;
            kDelegate.m_pEvent = pEvent;
            Unregister_00711820(kDelegate);
            pEvent->m_bRegistered = false;
        }
    }
    return 0;
}
