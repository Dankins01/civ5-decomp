// c5d-cflags: -/EHsc -/GL +/GS-
// Runs a line typed into the console and writes what it gives into a buffer. A line without an assignment is run as
// the contents of a table, whose items are then written out with commas between them.
#include <stdio.h>
#include <string.h>
#include "LuaApi.h"
#include "FCriticalSection.h"

extern "C" {
// src: LIB
__declspec(dllimport) void __cdecl _wassert(const wchar_t* message, const wchar_t* file, unsigned line);
// src: LIB
int lua_isnumber(lua_State* L, int idx);
// src: LIB
int luaL_loadstring(lua_State* L, const char* s);
}
// This file's texts, of which the program holds more than one copy each.
// src: EXE [0x009cd268]
extern const wchar_t g_szFile_009cd268[];
// src: EXE [0x009cd2ac]
extern const wchar_t g_szFile_009cd2ac[];
// src: EXE [0x009cd2f4]
extern const wchar_t g_szFile_009cd2f4[];
// src: EXE [0x009cd35c]
extern const char g_szTable_009cd35c[];
// src: EXE [0x009cd37c]
extern const char g_szTable_009cd37c[];
// src: EXE [0x009cd364]
extern const char g_szToString_009cd364[];
// src: EXE [0x009cd370]
extern const char g_szItem_009cd370[];
// src: EXE [0x009cd378]
extern const char g_szComma_009cd378[];
// src: EXE [0x009cccc7]
extern const char g_szEmpty_009cccc7[];
// src: EXE [0x00a13f97]
extern const char g_szNone_0086a900[];

// src: GUESS (confidence: low) [0x05efc994]
extern FCriticalSection g_lock_05efc994;
// src: GUESS (confidence: low) [0x0086a2a0]
bool Call_0086a900(lua_State* L, int iArguments, int iResults);
// src: GUESS (confidence: low) [0x0086a6b0]
bool RunText_0086a900(lua_State* L, const char* szText);

// Where Lua's messages go while the line runs: into the caller's buffer.
// src: GUESS (confidence: low)
class Output_0086a900
{
public:
    // src: GUESS (confidence: low)
    __forceinline Output_0086a900(char*& szBuffer, unsigned int& uiSize)
        : m_bFailed(false), m_pszBuffer(&szBuffer), m_puiSize(&uiSize), m_szBetween(g_szNone_0086a900)
    {
    }
    bool m_bFailed;
    char** m_pszBuffer;
    unsigned int* m_puiSize;
    const char* m_szBetween;
};
// src: GUESS (confidence: low) [0x00869f60]
void Print_0086a900(const char* szText);
// src: GUESS (confidence: low)
struct Printer_0086a900
{
    // src: GUESS (confidence: low)
    __forceinline Printer_0086a900() {}
    // src: GUESS (confidence: low)
    __forceinline Printer_0086a900(Output_0086a900* pOutput, void (*pfn)(const char*)) : m_pOutput(pOutput)
    {
        m_pfn = pfn;
        (void)((!!(pfn)) || (_wassert(L"pfn", L"g:\\BuildAgent\\work\\a44d3f775c9d8d84\\branches\\Civ5Expansion2\\FirePlace\\FireWorks\\FLua\\Include\\FLuaCommon.h", 83), 0));
    }
    Output_0086a900* m_pOutput;
    void (*m_pfn)(const char*);
};
// src: GUESS (confidence: low) [0x00776b30]
Printer_0086a900* GetPrinter_0086a900();
// Puts another printer in for as long as it lives.
// src: GUESS (confidence: low)
class PrinterSwap_0086a900
{
public:
    // src: GUESS (confidence: low)
    __forceinline PrinterSwap_0086a900(const Printer_0086a900& kPrinter)
    {
        m_kOld = *GetPrinter_0086a900();
        *GetPrinter_0086a900() = kPrinter;
    }
    // src: GUESS (confidence: low)
    __forceinline ~PrinterSwap_0086a900() { *GetPrinter_0086a900() = m_kOld; }
    Printer_0086a900 m_kOld;
};

// src: GUESS (confidence: low) [0x0086a900]
bool RunLine_0086a900(lua_State* L, const char* szInput, char* szOutput, unsigned int uiOutputSize)
{
    (void)((!!(szInput)) || (_wassert(L"szInput", g_szFile_009cd268, 451), 0));
    (void)((!!(szOutput)) || (_wassert(L"szOutput", g_szFile_009cd2ac, 452), 0));
    if (!szInput || !szOutput)
        return false;
    (void)((!!(uiOutputSize > 0)) || (_wassert(L"uiOutputSize > 0", g_szFile_009cd2f4, 456), 0));
    szOutput[0] = 0;
    g_lock_05efc994.Enter();
    Output_0086a900 kOutput(szOutput, uiOutputSize);
    PrinterSwap_0086a900 kSwap(Printer_0086a900(&kOutput, Print_0086a900));
    bool bDone;
    if (!strchr(szInput, '=') && strlen(szInput) < 1000)
    {
        char acText[0x400];
        sprintf_s(acText, sizeof(acText), "_cmdr = {%s}", szInput);
        lua_checkstack(L, 1);
        if (luaL_loadstring(L, acText) == 0)
            bDone = Call_0086a900(L, 0, 0);
        else
        {
            lua_settop(L, -2);
            bDone = RunText_0086a900(L, szInput);
        }
    }
    else
        bDone = RunText_0086a900(L, szInput);
    lua_checkstack(L, 3);
    if (bDone)
    {
        const char* szBetween = g_szEmpty_009cccc7;
        lua_getfield(L, LUA_GLOBALSINDEX, g_szTable_009cd35c);
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            lua_pushnil(L);
            while (lua_next(L, -2))
            {
                if (!lua_isnumber(L, -2))
                    lua_setfield(L, LUA_GLOBALSINDEX, lua_tolstring(L, -2, 0));
                else
                {
                    lua_getfield(L, LUA_GLOBALSINDEX, g_szToString_009cd364);
                    lua_insert(L, -2);
                    if (Call_0086a900(L, 1, 1))
                    {
                        int iWritten = sprintf_s(szOutput, uiOutputSize, g_szItem_009cd370, szBetween, lua_tolstring(L, -1, 0));
                        szBetween = g_szComma_009cd378;
                        if (iWritten > 0)
                        {
                            szOutput += iWritten;
                            uiOutputSize -= iWritten;
                        }
                        lua_settop(L, -2);
                    }
                }
            }
        }
        lua_settop(L, -2);
    }
    lua_pushnil(L);
    lua_setfield(L, LUA_GLOBALSINDEX, g_szTable_009cd37c);
    g_lock_05efc994.Leave();
    return bDone && !kOutput.m_bFailed;
}
