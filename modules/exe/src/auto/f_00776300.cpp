// Lua: GetSystemMemoryUsage(). The registration code next to it (0x0077700b) binds the
// name. Returns a table of the memory allocator's counters.
#include "LuaApi.h"

// The memory allocator's counters.
// src: GUESS (confidence: medium) [0x02c62ee8]
struct MemoryStats_00776300
{
    // src: GUESS (confidence: medium)
    int m_iMaxUserAllocatedBytes;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iCurrentUserAllocatedBytes; // +0x04
    // src: GUESS (confidence: medium)
    int m_iCurrentAllocatedBytes;     // +0x08
    // src: GUESS (confidence: medium)
    int m_iCurrentReservedBytes;      // +0x0c
    // src: GUESS (confidence: medium)
    int m_iCurrentOverheadBytes;      // +0x10
    // src: GUESS (confidence: medium)
    int m_iCurrentUncommitedBytes;    // +0x14
    // src: GUESS (confidence: medium)
    int m_iNumRegions;                // +0x18
};

extern "C" MemoryStats_00776300 g_kMemoryStats_00776300;

// This function's own copies of the key names (the exe has another set elsewhere).
static const char s_szNumRegions_00776300[] = "NumRegions";
static const char s_szMaxUserAllocatedBytes_00776300[] = "MaxUserAllocatedBytes";
static const char s_szCurrentUserAllocatedBytes_00776300[] = "CurrentUserAllocatedBytes";
static const char s_szCurrentAllocatedBytes_00776300[] = "CurrentAllocatedBytes";
static const char s_szCurrentReservedBytes_00776300[] = "CurrentReservedBytes";
static const char s_szCurrentOverheadBytes_00776300[] = "CurrentOverheadBytes";
static const char s_szCurrentUncommitedBytes_00776300[] = "CurrentUncommitedBytes";

// src: GUESS (confidence: high) [0x00776300]
int l_GetSystemMemoryUsage_00776300(lua_State* L)
{
    lua_createtable(L, 0, 7);
    int iTable = lua_gettop(L);

    lua_pushstring(L, s_szNumRegions_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iNumRegions);
    lua_rawset(L, iTable);

    lua_pushstring(L, s_szMaxUserAllocatedBytes_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iMaxUserAllocatedBytes);
    lua_rawset(L, iTable);

    lua_pushstring(L, s_szCurrentUserAllocatedBytes_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iCurrentUserAllocatedBytes);
    lua_rawset(L, iTable);

    lua_pushstring(L, s_szCurrentAllocatedBytes_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iCurrentAllocatedBytes);
    lua_rawset(L, iTable);

    lua_pushstring(L, s_szCurrentReservedBytes_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iCurrentReservedBytes);
    lua_rawset(L, iTable);

    lua_pushstring(L, s_szCurrentOverheadBytes_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iCurrentOverheadBytes);
    lua_rawset(L, iTable);

    lua_pushstring(L, s_szCurrentUncommitedBytes_00776300);
    lua_pushinteger(L, g_kMemoryStats_00776300.m_iCurrentUncommitedBytes);
    lua_rawset(L, iTable);

    return 1;
}
