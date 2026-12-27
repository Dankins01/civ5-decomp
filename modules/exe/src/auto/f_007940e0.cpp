// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the script file that belongs to a number and keeps it as the function to run.
#include <map>
// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low)
// src: LIB [0x008896cc]
extern "C" int luaL_loadbuffer(lua_State* pkState, const char* pcText, unsigned int uiSize, const char* szName);
// src: GUESS (confidence: low)
// src: LIB [0x00889576]
extern "C" void lua_settop(lua_State* pkState, int iIndex);
// src: GUESS (confidence: low)
class LuaRef_007940e0
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* pkState, int iIndex);
    lua_State* m_pkState;
    int m_iRef;
};
// src: GUESS (confidence: low)
struct MapValue_007940e0
{
    const char* m_szFile;
    LuaRef_007940e0 m_kRun;
};
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_007940e0();
// src: GUESS (confidence: low)
class Path_007940e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Path_007940e0() { m_szText = (wchar_t*)((char*)GetInitData_007940e0() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~Path_007940e0();
    // src: GUESS (confidence: low) [0x004615b0]
    void CopySystemLocale(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return ((int*)m_szText)[-2] == 0; }
    // src: GUESS (confidence: low)
    __forceinline operator const wchar_t*() const { return m_szText; }
    wchar_t* m_szText;
};
// src: GUESS (confidence: low)
class PathBuffer_007940e0
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    PathBuffer_007940e0(Path_007940e0& kPath);
    int m_ai00[2];
    short m_as08[2];
    wchar_t m_awText[260];
};
// src: GUESS (confidence: low)
class Entry_007940e0
{
public:
    // src: GUESS (confidence: low) [0x0047f3a0]
    void GetPath(Path_007940e0& kPath) const;
    int m_i00;
};
// src: GUESS (confidence: low) [0x00462a00]
Entry_007940e0* FindEntry_007940e0(const char* szFile, int i1, int i2, int i3);
// src: GUESS (confidence: low) [0x0046d930]
bool IsBareFileName_007940e0(const char* szFile);
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_007940e0(const char* szFile);
// c5d-review: align(16) because the original lines its frame up on 16 bytes for this buffer.
// src: GUESS (confidence: low)
class __declspec(align(16)) Script_007940e0
{
public:
    // src: GUESS (confidence: low) [0x00794060]
    Script_007940e0(const wchar_t* szFile);
    // src: GUESS (confidence: low) [0x0045d750]
    ~Script_007940e0();
    // src: GUESS (confidence: low) [0x0045d780]
    unsigned int GetSize();
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_pcText; }
    char m_ac00000[0x10010];
    const char* m_pcText;
    char m_ac10014[0x240];
};
// src: GUESS (confidence: low)
__forceinline const Entry_007940e0* Find_007940e0(const char* sz) { return FindEntry_007940e0(sz, 0, 1, 0); }
// src: GUESS (confidence: low)
__forceinline bool Exists_007940e0(const char* sz) { return FileExists_007940e0(sz); }
// src: GUESS (confidence: low)
struct Host_007940e0
{
    int m_i00;
    lua_State* m_pkState;
};
// src: GUESS (confidence: low)
class Automation_007940e0
{
public:
    // src: GUESS (confidence: low) [0x007940e0]
    bool Load(int iTest);
    int m_i00;
    Host_007940e0* m_pkHost;
    std::map<int, MapValue_007940e0> m_kScripts;
};
// src: GUESS (confidence: low)
bool Automation_007940e0::Load(int iTest)
{
    std::map<int, MapValue_007940e0>::iterator it = m_kScripts.find(iTest);
    if (it != m_kScripts.end() && !it->second.m_kRun.IsFunction())
    {
        Path_007940e0 strPath;
        PathBuffer_007940e0 kBuffer(strPath);
        if (IsBareFileName_007940e0(it->second.m_szFile))
        {
            const Entry_007940e0* pkEntry = Find_007940e0(it->second.m_szFile);
            if (pkEntry)
                pkEntry->GetPath(strPath);
        }
        else if (Exists_007940e0(it->second.m_szFile))
            strPath.CopySystemLocale(it->second.m_szFile);
        if (!strPath.IsEmpty() && strPath[0] != 0x1b)
        {
            Script_007940e0 kScript(strPath);
            const char* szName = it->second.m_szFile;
            const char* pcText = kScript.GetText();
            lua_State* pkState = m_pkHost->m_pkState;
            if (luaL_loadbuffer(pkState, pcText, kScript.GetSize(), szName) == 0)
            {
                it->second.m_kRun.Set(m_pkHost->m_pkState, -1);
                lua_settop(m_pkHost->m_pkState, -2);
                return true;
            }
        }
    }
    return false;
}
