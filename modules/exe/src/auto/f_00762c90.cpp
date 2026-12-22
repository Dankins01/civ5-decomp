// c5d-cflags: -/EHsc -/GL
#include <windows.h>
#include "LuaApi.h"

// src: LIB (Localization::String)
class __declspec(dllimport) String_00762c90
{
public:
    String_00762c90();
    String_00762c90(const String_00762c90& kOther);
    virtual ~String_00762c90();
    // src: GUESS (confidence: low) [0x00939150]
    const char* toUTF8();

private:
    int m_ai04[19];  // src: GUESS (confidence: low)
};

// src: LIB (Localization::ConvertUTCDateTimetoLocalTZDateTime) [0x00939154]
__declspec(dllimport) String_00762c90 ConvertDateTime_00762c90(SYSTEMTIME& kTime, const char* szA, const char* szB);

// Lua: turns a Unix time into the text of that date and time in the local time zone.
// src: GUESS (confidence: low) [0x00762c90]
int l_FormatUnixTime_00762c90(lua_State* L)
{
    // Seconds from 1601 to 1970; a FILETIME counts tenths of a microsecond.
    __int64 iTime = (luaL_checkinteger(L, 1) + 11644473600LL) * 10000000LL;
    FILETIME kFileTime;
    kFileTime.dwLowDateTime = (DWORD)iTime;
    kFileTime.dwHighDateTime = (DWORD)(iTime >> 32);
    SYSTEMTIME kSystemTime;
    if (FileTimeToSystemTime(&kFileTime, &kSystemTime))
    {
        String_00762c90 strTime = ConvertDateTime_00762c90(kSystemTime, 0, 0);
        lua_pushstring(L, strTime.toUTF8());
        return 1;
    }
    return 0;
}
