struct lua_State;
extern "C" int lua_gettop(lua_State* L);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_004c1810(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0094e740]
extern const char g_szNoArguments_004c1810[];
// src: GUESS (confidence: low) [0x00c16820]
extern int g_iSource_004c1810;

// src: GUESS (confidence: low)
class Table_004c1810 {
public:
    // src: GUESS (confidence: low) [0x0053e920]
    void Rebuild(const int* piSource);
};
// src: GUESS (confidence: low) [0x00bee54c]
extern Table_004c1810 g_kTable_004c1810;

// src: GUESS (confidence: low) [0x004c1810]
int Lua_IceReload_004c1810(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        g_kTable_004c1810.Rebuild(&g_iSource_004c1810);
        return 0;
    }
    LogError_004c1810(g_szNoArguments_004c1810, "Ice_Reload", lua_gettop(L));
    return 0;
}
