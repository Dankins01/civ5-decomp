// c5d-cflags: -/EHsc -/GL
// Makes a new Lua thread for a script, keeps it in the script system's list, and opens every library in it.
#include <list>
#include <memory>
// src: GUESS (confidence: low)
struct lua_State;
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// src: GUESS (confidence: low)
struct Object_00665f00
{
    int m_iUnknown;
};
// src: GUESS (confidence: low)
class Script_006c7940 : public Object_00665f00
{
public:
    // src: GUESS (confidence: low) [0x00779e30]
    Script_006c7940();
    // src: GUESS (confidence: low) [0x00779eb0]
    void SetName(const char* szName);
    // src: GUESS (confidence: low) [0x00779e00]
    int Open(int iMask);
    // src: GUESS (confidence: low) [0x00779de0]
    int Collect(int iMask);
    // src: GUESS (confidence: low) [0x00779e20]
    int Close();
    lua_State* m_pkState;
};
// src: GUESS (confidence: low)
typedef std::tr1::shared_ptr<Object_00665f00> ScriptRef_006c7940;
// src: LIB [0x00622a90]
template <> void std::list<ScriptRef_006c7940>::_Incsize(size_type);
// src: GUESS (confidence: low)
struct Registry_006c7940
{
    char m_ac00000[0x81900];
    lua_State* m_pkState;
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_006c7940* g_pkRegistry_006c7940;
// src: GUESS (confidence: low) [0x0076e410]
int OpenGameLibs_006c7940(void* pkState);
// src: GUESS (confidence: low) [0x006e0b70]
int OpenScriptLibs_006c7940(void* pkState);
// src: GUESS (confidence: low) [0x006da600]
int OpenMapLibs_006c7940(void* pkState);
// src: GUESS (confidence: low) [0x006e41d0]
void RegisterDatabase_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x0086ac00]
bool CallProtected_006c7940(lua_State* pkMain, int (*pfnOpen)(lua_State*), void* pvArg);
// src: GUESS (confidence: low) [0x006747b0]
int OpenLibrary_006c7940(lua_State* pkState);
// src: GUESS (confidence: low) [0x0076df00]
int RegisterNetwork_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x00779900]
int RegisterSteam_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x00764240]
int RegisterLocale_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x006e3b20]
void RegisterContent_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x0076ae30]
int RegisterModding_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x00771380]
int RegisterOptions_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low) [0x00762350]
int RegisterUI_006c7940(lua_State* pkMain, void* pkState);
// src: GUESS (confidence: low)
class ScriptSystem_006c7940
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x006c7940]
    lua_State* CreateThread(const char* szName);
    std::list<ScriptRef_006c7940> m_kScripts;
};
// src: GUESS (confidence: low)
lua_State* ScriptSystem_006c7940::CreateThread(const char* szName)
{
    std::tr1::shared_ptr<Object_00665f00> pkScript(new (1, ".\\App\\DLLInterface\\CvDLLScriptSystem.cpp", 0xbe, 0x2d, 0) Script_006c7940);
    m_kScripts.push_back(pkScript);
    Script_006c7940* pkRaw = (Script_006c7940*)pkScript.get();
    pkRaw->SetName(szName);
    lua_State* pkMain = g_pkRegistry_006c7940->m_pkState;
    lua_State* pkState = pkRaw->m_pkState;
    pkRaw->Open(2);
    pkRaw->Collect(0xffffff);
    OpenGameLibs_006c7940(pkState);
    OpenScriptLibs_006c7940(pkState);
    RegisterDatabase_006c7940(pkMain, pkState);
    CallProtected_006c7940(g_pkRegistry_006c7940->m_pkState, OpenLibrary_006c7940, pkState);
    RegisterNetwork_006c7940(pkMain, pkState);
    RegisterSteam_006c7940(pkMain, pkState);
    RegisterLocale_006c7940(pkMain, pkState);
    RegisterContent_006c7940(pkMain, pkState);
    RegisterModding_006c7940(pkMain, pkState);
    OpenMapLibs_006c7940(pkState);
    RegisterOptions_006c7940(pkMain, pkState);
    RegisterUI_006c7940(pkMain, pkState);
    pkRaw->Close();
    OpenScriptLibs_006c7940(pkState);
    return pkRaw->m_pkState;
}
