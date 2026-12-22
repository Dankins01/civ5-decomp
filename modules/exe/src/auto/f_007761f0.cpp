// The protected body that makes a new Lua thread: it calls the Lua global _CreateThread and keeps
// the thread it returns in the slot its light userdata points to (no thread when the call fails).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_GLOBALSINDEX = -10002 };
extern "C" {
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* k);  // src: LIB
lua_State* __cdecl lua_tothread(lua_State* L, int idx);  // src: LIB
}

// The name; the exe has more than one copy.
extern const char kCreateThread_0099f754[];  // src: GUESS (confidence: medium) [0x0099f754]

namespace FLua {
namespace Details {
// Calls the function under the arguments with a traceback handler; true when it succeeded.
// src: SDK (FLua)
bool __cdecl CallWithErrorHandling(lua_State* L, unsigned int nArgs, unsigned int nResults);
}  // namespace Details
}  // namespace FLua

// src: GUESS (confidence: low) [0x007761f0]
int __cdecl ProtectedBody_007761f0(lua_State* L)
{
    lua_State** ppThread = static_cast<lua_State**>(lua_touserdata(L, 1));
    *ppThread = 0;
    lua_getfield(L, LUA_GLOBALSINDEX, kCreateThread_0099f754);
    if (FLua::Details::CallWithErrorHandling(L, 0, 1))
        *ppThread = lua_tothread(L, -1);
    return 0;
}
