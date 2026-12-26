// c5d-cflags: -/EHsc -/GL
// Matchmaking.JoinRoom or the like for the scripts: joins the game with the given name; returns whether that worked.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Registry_00764960
{
public:
    // src: GUESS (confidence: low) [0x0077d010]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RegistryOwner_00764960
{
    int m_i00;  // src: GUESS (confidence: low)
    Registry_00764960 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    Registry_00764960 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low)
class Name_00764960
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_00764960(const char* szText);
    Name_00764960(const Name_00764960& kOther);
    ~Name_00764960();
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004976c0
{
public:
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int iKind);
    // src: GUESS (confidence: low) [0x007d7990]
    void Leave(bool bQuiet);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Reader_00764960
{
public:
    // src: GUESS (confidence: low) [0x007d6e10]
    int Read(Name_00764960 strName, int iPlayers, int iFlags);
};
// src: GUESS (confidence: low)
class PreGame_00764960
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual bool __stdcall IsPrivate();
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    Handle_004455d0(Handle_004455d0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    PreGame_00764960* Detach()
    {
        PreGame_00764960* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline PreGame_00764960* operator->() const { return m_pk; }
    PreGame_00764960* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low) [0x00764960]
int JoinGame_00764960(lua_State* L)
{
    g_pkRegistry_004933d0->m_kList.Clear();
    Host_004976c0* pkHost = g_pHost_004976c0;
    const char* szName = lua_tolstring(L, 1, 0);
    int iPlayers = lua_tointeger(L, 2);
    bool bInternet = lua_toboolean(L, 3) != 0;
    int iResult = 4;
    if (pkHost)
    {
        iResult = pkHost->Prepare(bInternet ? 4 : 3);
        if (iResult == 1)
        {
            iResult = ((Reader_00764960*)pkHost)->Read(szName, iPlayers, CreateHandle_004455d0()->IsPrivate());
            if (iResult == 4)
                pkHost->Leave(true);
        }
    }
    bool bJoined = iResult == 2 || iResult == 1;
    lua_pushboolean(L, bJoined);
    lua_pushboolean(L, iResult == 2);
    return 2;
}
