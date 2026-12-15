// c5d-cflags: -/EHsc
// c5d-pch: string
#include <string>

struct lua_State;
extern "C" int __cdecl lua_tointeger(lua_State* L, int idx);
extern "C" const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);

// src: EXE [0x009dea08]
extern "C" char aDefault_009dea08[];

// The SDK's string class (CvGameCoreDLLUtil/include/CvString.h). Its const char* constructor
// maps a null pointer to "" (the exe's shared "" literal is aDefault_009dea08); the assert in it
// is compiled out of release builds.
// src: SDK
class CvString : public std::string
{
public:
    // src: SDK
    CvString(const char* s) : std::string(s ? s : aDefault_009dea08) {}
};

#define V4(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3();
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)

// The network-message interface the Lua Network table sends through.
// src: GUESS (confidence: low)
struct NetSender_0076d160
{
    V64(0) V4(1) virtual void v44();
    // src: GUESS (confidence: medium)
    virtual void SendRenameUnit(int iUnitID, CvString strName) = 0;   // +0x114
};

// src: GUESS (confidence: low)
struct Global_0076d160
{
    unsigned char m_pad[0x1460];
    // src: GUESS (confidence: low)
    NetSender_0076d160* m_pNetSender;     // +0x1460
};

// src: GUESS (confidence: low) [0x00b49338]
extern Global_0076d160* g_global_0076d160;

// Lua: Network.SendRenameUnit(iUnitID, name)
// src: GUESS (confidence: high) [0x0076d160]
int __cdecl l_SendRenameUnit_0076d160(lua_State* L)
{
    int iUnitID = lua_tointeger(L, 1);
    NetSender_0076d160* pSender = g_global_0076d160->m_pNetSender;
    const char* szName = lua_tolstring(L, 2, 0);
    pSender->SendRenameUnit(iUnitID, szName);
    return 0;
}
