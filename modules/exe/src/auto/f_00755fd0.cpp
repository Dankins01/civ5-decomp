// c5d-cflags: -/EHsc -/GL
// Fills the table on top of the stack with the functions of the interface events, each under its event's name.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00753850]
int Lua_AppInitComplete_00753850(lua_State* L);
// src: GUESS (confidence: low) [0x00753890]
int Lua_CameraViewChanged_00753890(lua_State* L);
// src: GUESS (confidence: low) [0x007538d0]
int Lua_CameraProjectionChanged_007538d0(lua_State* L);
// src: GUESS (confidence: low) [0x00753910]
int Lua_AnimationSamplingChanged_00753910(lua_State* L);
// src: GUESS (confidence: low) [0x00753950]
int Lua_DontRecordCommandStreams_00753950(lua_State* L);
// src: GUESS (confidence: low) [0x00753990]
int Lua_RecordCommandStreams_00753990(lua_State* L);
// src: GUESS (confidence: low) [0x007539d0]
int Lua_CityHandleCreated_007539d0(lua_State* L);
// src: GUESS (confidence: low) [0x00753a10]
int Lua_UnitHandleCreated_00753a10(lua_State* L);
// src: GUESS (confidence: low) [0x00753a50]
int Lua_UnitTypeChanged_00753a50(lua_State* L);
// src: GUESS (confidence: low) [0x00753a90]
int Lua_WonderTypeChanged_00753a90(lua_State* L);
// src: GUESS (confidence: low) [0x00753ad0]
int Lua_WonderStateChanged_00753ad0(lua_State* L);
// src: GUESS (confidence: low) [0x00753b10]
int Lua_WonderTogglePlacement_00753b10(lua_State* L);
// src: GUESS (confidence: low) [0x00753b50]
int Lua_ToggleDisplayUnits_00753b50(lua_State* L);
// src: GUESS (confidence: low) [0x00753b90]
int Lua_GlobalUnitScale_00753b90(lua_State* L);
// src: GUESS (confidence: low) [0x00753bd0]
int Lua_LandmarkLibrarySwap_00753bd0(lua_State* L);
// src: GUESS (confidence: low) [0x00753c10]
int Lua_UnitLibrarySwap_00753c10(lua_State* L);
// src: GUESS (confidence: low) [0x00753c50]
int Lua_BuildingLibrarySwap_00753c50(lua_State* L);
// src: GUESS (confidence: low) [0x00753c90]
int Lua_SequenceGameInitComplete_00753c90(lua_State* L);
// src: GUESS (confidence: low) [0x007477d0]
int Lua_StateMachineDumpStates_007477d0(lua_State* L);
// src: GUESS (confidence: low) [0x00747810]
int Lua_StateMachineRequestStates_00747810(lua_State* L);
// src: GUESS (confidence: low) [0x00753cd0]
int Lua_StrategicViewStateChanged_00753cd0(lua_State* L);
// src: GUESS (confidence: low) [0x00753d10]
int Lua_AIProcessingStartedForPlayer_00753d10(lua_State* L);
// src: GUESS (confidence: low) [0x00753d50]
int Lua_AIProcessingEndedForPlayer_00753d50(lua_State* L);
// src: GUESS (confidence: low) [0x00753d90]
int Lua_AIProcessingStepChanged_00753d90(lua_State* L);
// src: GUESS (confidence: low) [0x00753dd0]
int Lua_GameViewTypeChanged_00753dd0(lua_State* L);

// src: GUESS (confidence: low)
__forceinline void AddFunction_00755fd0(lua_State* L, const char* szName, lua_CFunction pfnFunction)
{
    lua_pushstring(L, szName);
    lua_pushcclosure(L, pfnFunction, 0);
    lua_rawset(L, -3);
}

// src: GUESS (confidence: low) [0x00755fd0]
int AddEventFunctions_00755fd0(lua_State* L)
{
    AddFunction_00755fd0(L, "AppInitComplete", Lua_AppInitComplete_00753850);
    AddFunction_00755fd0(L, "CameraViewChanged", Lua_CameraViewChanged_00753890);
    AddFunction_00755fd0(L, "CameraProjectionChanged", Lua_CameraProjectionChanged_007538d0);
    AddFunction_00755fd0(L, "AnimationSamplingChanged", Lua_AnimationSamplingChanged_00753910);
    AddFunction_00755fd0(L, "DontRecordCommandStreams", Lua_DontRecordCommandStreams_00753950);
    AddFunction_00755fd0(L, "RecordCommandStreams", Lua_RecordCommandStreams_00753990);
    AddFunction_00755fd0(L, "CityHandleCreated", Lua_CityHandleCreated_007539d0);
    AddFunction_00755fd0(L, "UnitHandleCreated", Lua_UnitHandleCreated_00753a10);
    AddFunction_00755fd0(L, "UnitTypeChanged", Lua_UnitTypeChanged_00753a50);
    AddFunction_00755fd0(L, "WonderTypeChanged", Lua_WonderTypeChanged_00753a90);
    AddFunction_00755fd0(L, "WonderStateChanged", Lua_WonderStateChanged_00753ad0);
    AddFunction_00755fd0(L, "WonderTogglePlacement", Lua_WonderTogglePlacement_00753b10);
    AddFunction_00755fd0(L, "ToggleDisplayUnits", Lua_ToggleDisplayUnits_00753b50);
    AddFunction_00755fd0(L, "GlobalUnitScale", Lua_GlobalUnitScale_00753b90);
    AddFunction_00755fd0(L, "LandmarkLibrarySwap", Lua_LandmarkLibrarySwap_00753bd0);
    AddFunction_00755fd0(L, "UnitLibrarySwap", Lua_UnitLibrarySwap_00753c10);
    AddFunction_00755fd0(L, "BuildingLibrarySwap", Lua_BuildingLibrarySwap_00753c50);
    AddFunction_00755fd0(L, "SequenceGameInitComplete", Lua_SequenceGameInitComplete_00753c90);
    AddFunction_00755fd0(L, "StateMachineDumpStates", Lua_StateMachineDumpStates_007477d0);
    AddFunction_00755fd0(L, "StateMachineRequestStates", Lua_StateMachineRequestStates_00747810);
    AddFunction_00755fd0(L, "StrategicViewStateChanged", Lua_StrategicViewStateChanged_00753cd0);
    AddFunction_00755fd0(L, "AIProcessingStartedForPlayer", Lua_AIProcessingStartedForPlayer_00753d10);
    AddFunction_00755fd0(L, "AIProcessingEndedForPlayer", Lua_AIProcessingEndedForPlayer_00753d50);
    AddFunction_00755fd0(L, "AIProcessingStepChanged", Lua_AIProcessingStepChanged_00753d90);
    AddFunction_00755fd0(L, "GameViewTypeChanged", Lua_GameViewTypeChanged_00753dd0);
    return 0;
}
