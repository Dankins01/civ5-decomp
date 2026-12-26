// c5d-cflags: -/EHsc -/GL
// Takes an internet address apart for a script: gives it a table with the port and the parts there are.
#include "LuaApi.h"

// src: EXE [0x0099ce5c]
extern const char g_szDomain_0099ce5c[];
// src: EXE [0x0099ce64]
extern const char g_szPath_0099ce64[];
// src: GUESS (confidence: low)
struct UrlPart_0076c840
{
    const char* m_szText;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Url_004296c0
{
public:
    // src: GUESS (confidence: low) [0x004296c0]
    Url_004296c0(const char* szUrl, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x00429730]
    bool HasFailed() const;

    UrlPart_0076c840 m_kUrl;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kResource;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kUsername;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kPassword;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kDomain;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kFullpath;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kPath;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kQuery;  // src: GUESS (confidence: low)
    UrlPart_0076c840 m_kAnchor;  // src: GUESS (confidence: low)
    int m_iPort;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0076c840]
int __cdecl Lua_Func_0076c840(lua_State* L)
{
    unsigned int uiLength;
    const char* szUrl = luaL_checklstring(L, 1, &uiLength);
    if (!szUrl)
        return 0;
    Url_004296c0 kUrl(szUrl, 0);
    if (kUrl.HasFailed())
    {
        luaL_error(L, "Failed to parse URL.");
        return 0;
    }
    lua_createtable(L, 0, 9);
    lua_pushstring(L, "url");
    lua_pushvalue(L, 1);
    lua_rawset(L, -3);
    lua_pushstring(L, "port");
    lua_pushinteger(L, kUrl.m_iPort);
    lua_rawset(L, -3);
    if (kUrl.m_kFullpath.m_szText)
    {
        lua_pushstring(L, "fullpath");
        lua_pushlstring(L, kUrl.m_kFullpath.m_szText, kUrl.m_kFullpath.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kResource.m_szText)
    {
        lua_pushstring(L, "resource");
        lua_pushlstring(L, kUrl.m_kResource.m_szText, kUrl.m_kResource.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kUsername.m_szText)
    {
        lua_pushstring(L, "username");
        lua_pushlstring(L, kUrl.m_kUsername.m_szText, kUrl.m_kUsername.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kPassword.m_szText)
    {
        lua_pushstring(L, "password");
        lua_pushlstring(L, kUrl.m_kPassword.m_szText, kUrl.m_kPassword.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kDomain.m_szText)
    {
        lua_pushstring(L, g_szDomain_0099ce5c);
        lua_pushlstring(L, kUrl.m_kDomain.m_szText, kUrl.m_kDomain.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kPath.m_szText)
    {
        lua_pushstring(L, g_szPath_0099ce64);
        lua_pushlstring(L, kUrl.m_kPath.m_szText, kUrl.m_kPath.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kQuery.m_szText)
    {
        lua_pushstring(L, "query");
        lua_pushlstring(L, kUrl.m_kQuery.m_szText, kUrl.m_kQuery.m_uiLength);
        lua_rawset(L, -3);
    }
    if (kUrl.m_kAnchor.m_szText)
    {
        lua_pushstring(L, "anchor");
        lua_pushlstring(L, kUrl.m_kAnchor.m_szText, kUrl.m_kAnchor.m_uiLength);
        lua_rawset(L, -3);
    }
    return 1;
}
