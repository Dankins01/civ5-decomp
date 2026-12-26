// c5d-cflags: -/EHsc -/GL
// Connects a script to another computer and leaves the connection on the script's stack, with its functions Send,
// Receive, Peek and Disconnect. Addresses that routers have aren't allowed, nor low ports.
#include <new>
#include <string.h>
#include "FStringA.h"
#include "LuaApi.h"

// src: EXE [0x009a0bd0]
extern const char g_szGc_009a0bd0[];
// src: EXE [0x009a0bd8]
extern const char g_szIndex_009a0bd8[];
// src: EXE [0x009a0c04]
extern const char g_szNewindex_009a0c04[];
// src: EXE [0x009a0b64]
extern const char g_sz1921681_009a0b64[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();  // src: LIB (Windows API)
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// Narrow string; only what this file needs is declared.
// src: GUESS (confidence: low)
class String_00779a80 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    String_00779a80(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    String_00779a80(const String_00779a80& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // Gives the text back, compiled in place or by calling the function that does the same.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
class StrKey_0043b040
{
public:
    // src: GUESS (confidence: low) [0x0043b040]
    bool IsEqual(const char* szText) const;
};
// src: GUESS (confidence: low)
class Address_00779a80
{
public:
    // src: GUESS (confidence: low) [0x00422c70]
    Address_00779a80(String_00779a80 strAddress);
    // src: GUESS (confidence: low) [0x004224e0]
    void Destroy();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConnectionBase_00779a80
{
public:
    // src: GUESS (confidence: low)
    virtual ~ConnectionBase_00779a80();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual int Connect(const Address_00779a80& kAddress, int iPort, int iBuffer);
};
// src: GUESS (confidence: low)
class Connection_0042e500 : public ConnectionBase_00779a80
{
public:
    // src: GUESS (confidence: low) [0x0042e500]
    Connection_0042e500();
    // src: GUESS (confidence: low)
    virtual ~Connection_0042e500();
    int m_ai04[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00779920]
int __cdecl Collect_00779920(lua_State* L);
// src: GUESS (confidence: low) [0x00779a30]
int __cdecl Send_00779a30(lua_State* L);
// src: GUESS (confidence: low) [0x007799d0]
int __cdecl Receive_007799d0(lua_State* L);
// src: GUESS (confidence: low) [0x00779970]
int __cdecl Peek_00779970(lua_State* L);
// src: GUESS (confidence: low) [0x00779950]
int __cdecl Disconnect_00779950(lua_State* L);
// src: GUESS (confidence: low) [0x02c62f20]
extern int g_iOpen_02c62f20;
// src: GUESS (confidence: low) [0x02c62f24]
extern int g_iOpened_02c62f24;

// src: GUESS (confidence: low) [0x00779a80]
bool Connect_00779a80(lua_State* L, const char* szAddress, int iPort)
{
    String_00779a80 strAddress(szAddress);
    Address_00779a80 kAddress(strAddress);
    if (iPort < 1000 && iPort != 80)
    {
        luaL_error(L, "Port must not be under 1000 with the exception of port 80.");
        kAddress.Destroy();
        strAddress.Release();
        return false;
    }
    if (strcmp(strAddress.m_pszData, "192.168.1.1") == 0 || strcmp(strAddress.m_pszData,
                                                                   "192.168.1.0") == 0 || strcmp(strAddress.m_pszData,
                                                                           "192.168.0.0") == 0 ||
        ((StrKey_0043b040&)strAddress).IsEqual(g_sz1921681_009a0b64))
    {
        luaL_error(L, "IP address must not be address of common gateways or routers.");
        kAddress.Destroy();
        strAddress.Release();
        return false;
    }
    GetTickCount();
    Connection_0042e500* pConnection = new (lua_newuserdata(L, sizeof(Connection_0042e500))) Connection_0042e500;
    const int iError = pConnection->Connect(kAddress, iPort, 0x200);
    if (iError != 0)
    {
        pConnection->~Connection_0042e500();
        lua_settop(L, -2);
        luaL_error(L, "Could not connect(%i). - %s:%i", iError, szAddress, iPort);
        kAddress.Destroy();
        strAddress.ReleaseWithCall();
        return false;
    }
    const int iObject = lua_gettop(L);
    lua_createtable(L, 0, 0);
    const int iMeta = iObject + 1;
    lua_pushstring(L, g_szGc_009a0bd0);
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Collect_00779920, 1);
    lua_rawset(L, iMeta);
    lua_pushstring(L, g_szIndex_009a0bd8);
    lua_createtable(L, 0, 0);
    const int iMethods = iMeta + 2;
    lua_pushstring(L, "Send");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Send_00779a30, 1);
    lua_rawset(L, iMethods);
    lua_pushstring(L, "Receive");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Receive_007799d0, 1);
    lua_rawset(L, iMethods);
    lua_pushstring(L, "Peek");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Peek_00779970, 1);
    lua_rawset(L, iMethods);
    lua_pushstring(L, "Disconnect");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Disconnect_00779950, 1);
    lua_rawset(L, iMethods);
    lua_pushstring(L, g_szNewindex_009a0c04);
    lua_pushvalue(L, iMethods);
    lua_rawset(L, iMeta);
    lua_rawset(L, iMeta);
    lua_setmetatable(L, iObject);
    ++g_iOpen_02c62f20;
    ++g_iOpened_02c62f24;
    kAddress.Destroy();
    strAddress.ReleaseWithCall();
    return true;
}
