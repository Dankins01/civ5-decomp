// Lua ActivateInviteOverlay (registered with that name next to ActivateGameOverlayToWebPage
// and SetOverlayNotificationPosition): while in an online lobby, opens the Steam
// overlay's "invite friends" dialog for that lobby.
#include "LuaApi.h"
#include "SteamApi.h"

// src: SDK
class ISteamFriends
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    // src: SDK
    virtual void ActivateGameOverlayInviteDialog(CSteamID steamIDLobby) = 0;
};

// src: SDK
extern "C" __declspec(dllimport) ISteamFriends* SteamFriends();

// The network session object; state 2 is taken to mean "in a lobby".
// src: GUESS (confidence: low)
class NetSession_00778980
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    // src: GUESS (confidence: medium)
    virtual CSteamID GetLobbySteamID();

    int m_i04;
    // src: GUESS (confidence: low)
    int m_iState;
};

// src: GUESS (confidence: low)
struct NetHost_00778980
{
    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    NetSession_00778980* m_pSession;
};

// src: GUESS (confidence: low) [0x02c712e4]
extern NetHost_00778980* g_netHost_00778980;

// src: GUESS (confidence: high) [0x00778980]
int lActivateInviteOverlay(lua_State* L)
{
    ISteamUtils* utils = SteamUtils();
    ISteamFriends* friends = SteamFriends();
    if (friends && utils)
    {
        NetSession_00778980* session = g_netHost_00778980->m_pSession;
        if (session && session->m_iState == 2)
            friends->ActivateGameOverlayInviteDialog(session->GetLobbySteamID());
    }
    return 0;
}
