// c5d-cflags: -/GL
// Lua: the player's Steam friends as an array of { playerName, steamID, isOnline } tables, or
// nothing when Steam isn't running or the list is empty.
#include "LuaApi.h"
#include "SteamApi.h"

// src: SDK
class ISteamFriends
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    // src: SDK
    virtual int GetFriendCount(int iFriendFlags) = 0;                         // +0x0c
    // src: SDK
    virtual CSteamID GetFriendByIndex(int iFriend, int iFriendFlags) = 0;     // +0x10
    virtual void v05() = 0;
    // src: SDK
    virtual int GetFriendPersonaState(CSteamID steamIDFriend) = 0;            // +0x18
    // src: SDK
    virtual const char* GetFriendPersonaName(CSteamID steamIDFriend) = 0;     // +0x1c
};

// src: SDK
extern "C" __declspec(dllimport) ISteamFriends* SteamFriends();

// The friend list filter (k_EFriendFlagImmediate) and the "online" persona state.
#define FRIEND_FLAG_IMMEDIATE 4
#define PERSONA_STATE_ONLINE 1

// src: GUESS (confidence: high) [0x00764640]
int __cdecl l_GetFriendList_00413390(lua_State* L)
{
    ISteamFriends* pFriends = SteamFriends();
    if (pFriends)
    {
        const int iFriends = pFriends->GetFriendCount(FRIEND_FLAG_IMMEDIATE);
        if (iFriends > 0)
        {
            lua_createtable(L, iFriends, 0);
            for (int i = 0; i < iFriends; ++i)
            {
                CSteamID kFriend = pFriends->GetFriendByIndex(i, FRIEND_FLAG_IMMEDIATE);
                const char* szName = pFriends->GetFriendPersonaName(kFriend);
                const int iState = pFriends->GetFriendPersonaState(kFriend);

                lua_createtable(L, 0, 0);
                lua_pushstring(L, szName);
                lua_setfield(L, -2, "playerName");
                lua_pushinteger(L, kFriend.m_steamid.m_comp.m_unAccountID);
                lua_setfield(L, -2, "steamID");
                lua_pushboolean(L, iState == PERSONA_STATE_ONLINE);
                lua_setfield(L, -2, "isOnline");
                lua_rawseti(L, -2, i + 1);
            }
            return 1;
        }
    }
    return 0;
}
