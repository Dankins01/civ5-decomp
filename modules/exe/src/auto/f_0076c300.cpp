// The Lua Network table's sender (see f_0076d160.cpp): four integers and a flag.
struct lua_State;
extern "C" int __cdecl luaL_checkinteger(lua_State* L, int idx);
extern "C" int __cdecl lua_toboolean(lua_State* L, int idx);

#define V4(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3();
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)

// src: GUESS (confidence: low)
struct NetSender_0076c300
{
    V16(0) V4(1) V4(2) virtual void v18(); virtual void v19(); virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void Send1B(int iA, int iB, int iC, int iD, bool bFlag) = 0;   // +0x6c
};

// src: GUESS (confidence: low)
struct Global_0076c300
{
    unsigned char m_pad[0x1460];
    // src: GUESS (confidence: low)
    NetSender_0076c300* m_pNetSender;     // +0x1460
};

// src: GUESS (confidence: low) [0x00b49338]
extern Global_0076c300* g_global_0076c300;

// src: GUESS (confidence: low) [0x0076c300]
int __cdecl l_Send1B_0076c300(lua_State* L)
{
    int iA = luaL_checkinteger(L, 1);
    int iB = luaL_checkinteger(L, 2);
    int iC = luaL_checkinteger(L, 3);
    int iD = luaL_checkinteger(L, 4);
    bool bFlag = lua_toboolean(L, 5) != 0;
    g_global_0076c300->m_pNetSender->Send1B(iA, iB, iC, iD, bFlag);
    return 0;
}
