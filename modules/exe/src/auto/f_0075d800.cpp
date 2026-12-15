// c5d-cflags: -/GL -/EHsc +/GS-
// Lua: GetMapPreview(path). The registration in f_00760d50.cpp binds this function to that
// name. A .lua (scripted) map has no preview, so it returns nothing; otherwise the preview
// source behind MakeHandle_0066a390 pushes the preview for the path and its count of results
// is returned.
#include <string.h>
#include "LuaApi.h"

extern "C" {
// src: LIB [0x00889624]
const char* luaL_optlstring(lua_State* L, int numArg, const char* def, unsigned int* l);
}

// src: GUESS (confidence: low) [0x004d66f0]
const char* FindExtension_004d66f0(const char* szPath, unsigned int uiLen, unsigned int* puiExtLen);

// src: EXE [0x0099773e]
extern const char g_szEmpty_0099773e[];
// src: EXE [0x00998928]
extern const char g_szLuaExt_00998928[];

// src: GUESS (confidence: low)
class MapPreviewSource_0075d800
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual int __stdcall PushMapPreview(lua_State* L);
};

// src: GUESS (confidence: low)
class HandleObject_0075d800
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual MapPreviewSource_0075d800* __stdcall GetMapPreviewSource();
};

// The handle MakeHandle_0066a390 returns, as seen by a caller: it releases its object when
// destroyed. Named apart from include/Unk_0066a390.h's declaration, which has no destructor,
// so the two definitions don't clash in the whole-program build.
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    HandleObject_0075d800* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    HandleObject_0075d800* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: high) [0x0075d800]
int l_GetMapPreview_0075d800(lua_State* L)
{
    const char* szPath = luaL_optlstring(L, 1, g_szEmpty_0099773e, 0);
    unsigned int uiExtLen = 0;
    const char* szExt = FindExtension_004d66f0(szPath, strlen(szPath), &uiExtLen);
    if (szExt && uiExtLen >= 4 && _strnicmp(szExt, g_szLuaExt_00998928, 4) == 0)
        return 0;
    MapPreviewSource_0075d800* pSource = MakeHandle_0066a390()->GetMapPreviewSource();
    int iResults = pSource->PushMapPreview(L);
    pSource->Release();
    return iResults;
}
