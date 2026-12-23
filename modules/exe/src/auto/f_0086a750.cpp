// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a file of Lua text, compiles it and runs it, holding the script lock. Compiled Lua is refused. Logs an
// error if the file can't be read or doesn't compile; an empty file counts as done.
#include "FCriticalSection.h"

// src: LIB
struct lua_State;
extern "C" {
// src: LIB
int __cdecl lua_checkstack(lua_State* L, int iExtra);
// src: LIB
int __cdecl luaL_loadbuffer(lua_State* L, const char* pBuffer, unsigned int uiSize, const char* szName);
// src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* szText);
// src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: LIB
void __cdecl lua_settop(lua_State* L, int iIndex);
// src: LIB (Windows)
__declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int uiCodePage, unsigned long ulFlags, const wchar_t* szFrom, int iFrom, char* szTo, int iTo, const char* szDefault, int* piUsedDefault);
}
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);
// src: GUESS (confidence: low) [0x0086a2a0]
bool CallFunction_0086a2a0(lua_State* L, int iArguments, int iResults);
// src: GUESS (confidence: low) [0x05efc994]
extern FCriticalSection g_lock_05efc994;

// Memory for a script's text: one shared block, used up from its start.
// src: GUESS (confidence: low) [0x05dfb990]
extern char g_acScript_05dfb990[];
// src: GUESS (confidence: low) [0x00b32868]
extern char* g_pcScriptEnd_00b32868;

// Gives the file reader its memory.
// src: GUESS (confidence: low)
class ScriptMemory_0086a750
{
public:
    // src: GUESS (confidence: low) [0x0086a0d0]
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00869cd0]
    virtual void Free(void* pMemory);
};
// src: GUESS (confidence: low)
__forceinline void FreeScript_0086a750(char* pcText)
{
    if (pcText == g_acScript_05dfb990)
        g_pcScriptEnd_00b32868 = g_acScript_05dfb990;
    else
        FStringFree(pcText);
}

// src: GUESS (confidence: low)
class FileSystem_0086a750
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    // Reads a whole file; 0 when that went well.
    // src: GUESS (confidence: low)
    virtual int ReadFile(const wchar_t* szName, char** ppcData, unsigned int* puiSize, int iFlags, ScriptMemory_0086a750* pMemory);
};
// src: GUESS (confidence: low) [0x0047df40]
FileSystem_0086a750* GetFileSystem_0047df40();

// The program holds these texts twice.
// src: EXE [0x009cd120]
extern const char g_szSyntaxError_009cd120[];
// src: EXE [0x009cd134]
extern const char g_szMemoryError_009cd134[];
// src: EXE [0x009cd150]
extern const char g_szError_009cd150[];

// src: GUESS (confidence: low) [0x0086a750]
bool RunFile_0086a750(lua_State* L, const wchar_t* szFile)
{
    g_lock_05efc994.Enter();
    lua_checkstack(L, 1);
    char szName[0x618] = {0};
    WideCharToMultiByte(65001, 0, szFile, -1, szName, sizeof(szName), 0, 0);
    int iResult;
    ScriptMemory_0086a750 kMemory;
    unsigned int uiSize = 0;
    char* pcText = 0;
    bool bCompiled = false;
    if (GetFileSystem_0047df40()->ReadFile(szFile, &pcText, &uiSize, 0, &kMemory) == 0)
    {
        if (pcText != 0)
        {
            // Compiled Lua starts with an escape character.
            if (!(uiSize > 0 && *pcText == 0x1b))
            {
                iResult = luaL_loadbuffer(L, pcText, uiSize, szName);
                FreeScript_0086a750(pcText);
                bCompiled = true;
            }
        }
        else
        {
            g_lock_05efc994.Leave();
            return true;
        }
    }
    if (!bCompiled)
    {
        iResult = 6;
        lua_pushstring(L, szName);
    }
    bool bDone = false;
    switch (iResult)
    {
    case 0:
        bDone = CallFunction_0086a2a0(L, 0, 0);
        break;
    case 6:
        LogError("File Error: %s", lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    case 3:
        LogError(g_szSyntaxError_009cd120, lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    case 4:
        LogError(g_szMemoryError_009cd134, lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    default:
        LogError(g_szError_009cd150, lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    }
    g_lock_05efc994.Leave();
    return bDone;
}
