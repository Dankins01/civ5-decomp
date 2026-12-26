// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Gives a script the list of all maps: the ones on disk and the map scripts of the mods, which also have a name and
// a description.
#include <vector>
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x0099b6b8]
extern const char g_szFile_0099b6b8[];
// src: EXE [0x0099b830]
extern const char g_szName_0099b830[];
// src: EXE [0x0099b844]
extern const char g_szFile_0099b844[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    char m_ac[0x218];  // src: GUESS (confidence: low)
};
template <> inline void std::allocator<Path_004b2050>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
class Maps_007b3dd0
{
public:
    // src: GUESS (confidence: low) [0x007b3dd0]
    int AddFiles(std::vector<Path_004b2050>& kFiles);
    int m_ai00[15];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0xabc];  // src: GUESS (confidence: low)
    Maps_007b3dd0 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x0076a5c0]
int __cdecl Lua_Func_0076a5c0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    int iIndex = 1;
    std::vector<Path_004b2050> kFiles;
    g_pEngineOwner_0076c1c0->m_kMods.AddFiles(kFiles);
    for (std::vector<Path_004b2050>::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
    {
        lua_createtable(L, 0, 1);
        lua_pushstring(L, it->GetUtf8Path());
        lua_setfield(L, -2, g_szFile_0099b6b8);
        lua_rawseti(L, -2, iIndex++);
    }
    Database::Results kScripts(0);
    Database::Connection& kDatabase = g_pEngineOwner_0076c1c0->m_kMods.m_kDatabase;
    if (kDatabase.Execute(kScripts, "SELECT Name, Description, ModFiles.EvaluatedPath FROM ModEntryPoints inner join Mods on ModEntryPoints.ModID = Mods.ModID and ModEntryPoints.Version = Mods.Version inner join ModFiles on ModEntryPoints.ModID = ModFiles.ModID and ModEntryPoints.Version = ModFiles.Version and ModEntryPoints.File = ModFiles.Path WHERE ModEntryPoints.Type='Map' and Mods.Activated = 1", -1))
    {
        while (kScripts.Step())
        {
            lua_createtable(L, 0, 3);
            const int iTable = lua_gettop(L);
            lua_pushstring(L, kScripts.GetText(0));
            lua_setfield(L, iTable, g_szName_0099b830);
            lua_pushstring(L, kScripts.GetText(1));
            lua_setfield(L, iTable, "Description");
            lua_pushstring(L, kScripts.GetText(2));
            lua_setfield(L, iTable, g_szFile_0099b844);
            lua_rawseti(L, -2, iIndex++);
        }
    }
    return 1;
}
