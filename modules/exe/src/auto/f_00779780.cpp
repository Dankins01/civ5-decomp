// Builds the Lua "Steam" library table: overlay, Steam ID and cloud-save functions, keyed by
// their script names. Leaves the table on the stack.
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00778830]
int lActivateGameOverlay(lua_State* L);
// src: GUESS (confidence: medium) [0x00779570]
int lActivateGameOverlayToWebPage(lua_State* L);
// src: GUESS (confidence: medium) [0x00778860]
int lActivateGameOverlayToStore(lua_State* L);
// src: GUESS (confidence: medium) [0x00778980]
int lActivateInviteOverlay(lua_State* L);
// src: GUESS (confidence: medium) [0x007788a0]
int lSetOverlayNotificationPosition(lua_State* L);
// src: GUESS (confidence: medium) [0x00778900]
int lIsOverlayEnabled(lua_State* L);
// src: GUESS (confidence: medium) [0x007789e0]
int lGetMySteamID(lua_State* L);
// src: GUESS (confidence: medium) [0x00778ad0]
int lGetPlayerSteamID(lua_State* L);
// src: GUESS (confidence: medium) [0x00778930]
int l_CloudSaveName_00778930(lua_State* L);
// src: GUESS (confidence: medium) [0x00778960]
int lGetMaxCloudSaves(lua_State* L);
// src: GUESS (confidence: medium) [0x00778da0]
int lGetCloudSaves(lua_State* L);
// src: GUESS (confidence: medium) [0x00778bf0]
int lSaveGameToCloud(lua_State* L);
// src: GUESS (confidence: medium) [0x00779210]
int lCopyLastAutoSaveToSteamCloud(lua_State* L);

// src: GUESS (confidence: low) [0x00779780]
int LuaOpenSteam_00779780(lua_State* L)
{
    lua_createtable(L, 0, 5);
    lua_pushcclosure(L, lActivateGameOverlay, 0);
    lua_setfield(L, -2, "ActivateGameOverlay");
    lua_pushcclosure(L, lActivateGameOverlayToWebPage, 0);
    lua_setfield(L, -2, "ActivateGameOverlayToWebPage");
    lua_pushcclosure(L, lActivateGameOverlayToStore, 0);
    lua_setfield(L, -2, "ActivateGameOverlayToStore");
    lua_pushcclosure(L, lActivateInviteOverlay, 0);
    lua_setfield(L, -2, "ActivateInviteOverlay");
    lua_pushcclosure(L, lSetOverlayNotificationPosition, 0);
    lua_setfield(L, -2, "SetOverlayNotificationPosition");
    lua_pushcclosure(L, lIsOverlayEnabled, 0);
    lua_setfield(L, -2, "IsOverlayEnabled");
    lua_pushcclosure(L, lGetMySteamID, 0);
    lua_setfield(L, -2, "GetMySteamID");
    lua_pushcclosure(L, lGetPlayerSteamID, 0);
    lua_setfield(L, -2, "GetPlayerSteamID");
    lua_pushcclosure(L, l_CloudSaveName_00778930, 0);
    lua_setfield(L, -2, "GetCloudSaveFileName");
    lua_pushcclosure(L, lGetMaxCloudSaves, 0);
    lua_setfield(L, -2, "GetMaxCloudSaves");
    lua_pushcclosure(L, lGetCloudSaves, 0);
    lua_setfield(L, -2, "GetCloudSaves");
    lua_pushcclosure(L, lSaveGameToCloud, 0);
    lua_setfield(L, -2, "SaveGameToCloud");
    lua_pushcclosure(L, lCopyLastAutoSaveToSteamCloud, 0);
    lua_setfield(L, -2, "CopyLastAutoSaveToSteamCloud");
    return 1;
}
