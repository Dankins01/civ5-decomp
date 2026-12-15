// c5d-cflags: -/GL -/EHsc +/GS-
// Lua: GetDllGUID(). The registration in f_00760d50.cpp binds this function to that name.
// Returns the gameplay DLL's GUID as a string in the usual 8-4-4-4-12 hex form.
#include <string.h>
#include "LuaApi.h"

// src: SDK (Windows)
struct GUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szOut, const char* szFormat, ...);

// src: GUESS (confidence: low)
class HandleObject_0075dfd0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetDllGUID(GUID* pGuid);
};

// The handle MakeHandle_0066a390 returns, as seen by a caller: it releases its object when
// destroyed (as in f_0075d800.cpp).
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    HandleObject_0075dfd0* Detach()
    {
        HandleObject_0075dfd0* pObject = m_object;
        m_object = 0;
        return pObject;
    }

    // src: GUESS (confidence: low)
    HandleObject_0075dfd0* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: high) [0x0075dfd0]
int Lua_GetDllGUID_0075dfd0(lua_State* L)
{
    HandleObject_0075dfd0* pObject = MakeHandle_0066a390().Detach();
    GUID kGuid;
    pObject->GetDllGUID(&kGuid);
    char szGuid[64] = { 0 };
    Format_007747f0(szGuid, "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X", kGuid.Data1, kGuid.Data2,
                    kGuid.Data3, kGuid.Data4[0], kGuid.Data4[1], kGuid.Data4[2], kGuid.Data4[3], kGuid.Data4[4],
                    kGuid.Data4[5], kGuid.Data4[6], kGuid.Data4[7]);
    lua_pushstring(L, szGuid);
    pObject->Release();
    return 1;
}
