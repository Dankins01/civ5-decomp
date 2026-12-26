// c5d-cflags: -/EHsc -/GL
// Lua: tells how far the engine's work on the mods has got: its status, the files done and how many there are.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Progress_00767890
{
public:
    // src: GUESS (confidence: low) [0x0040fd70]
    bool Get(int* piStatus, int* piFiles, int* piTotal);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xbf8];  // src: GUESS (confidence: low)
    __forceinline Progress_00767890& GetProgress() { return m_kProgress; }
    Progress_00767890 m_kProgress;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00767890]
int GetProgress_00767890(lua_State* L)
{
    int iStatus = 0;
    int iFiles = 0;
    int iTotal = 0;
    if (g_pEngineOwner_0076c1c0->GetProgress().Get(&iStatus, &iFiles, &iTotal))
    {
        lua_createtable(L, 2, 0);
        int iTable = lua_gettop(L);
        lua_pushinteger(L, iStatus);
        lua_setfield(L, iTable, "Status");
        lua_pushinteger(L, iFiles);
        lua_setfield(L, iTable, "FilesProcessed");
        lua_pushinteger(L, iTotal);
        lua_setfield(L, iTable, "TotalFiles");
        return 1;
    }
    return 0;
}
