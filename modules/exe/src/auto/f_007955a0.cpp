struct lua_State;
extern "C" int lua_gettop(lua_State* L);
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_007955a0(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a6624]
extern const char g_szOneArgument_007955a0[];
// src: GUESS (confidence: low)
class Tracker_007955a0 {
public:
    // src: GUESS (confidence: low) [0x004721f0]
    void Increment(const char* szMarker);
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_007955a0* GetTracker_007955a0();

// src: GUESS (confidence: low) [0x007955a0]
int Lua_MemTrackerIncrementMarker_007955a0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        const char* szMarker = lua_tolstring(L, 1, 0);
        Tracker_007955a0* pkTracker = GetTracker_007955a0();
        if (pkTracker)
            pkTracker->Increment(szMarker);
        return 0;
    }
    LogError_007955a0(g_szOneArgument_007955a0, "MemTrackerIncrementMarker", lua_gettop(L));
    return 0;
}
