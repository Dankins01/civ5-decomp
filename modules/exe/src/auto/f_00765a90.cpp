struct lua_State;
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);

// src: GUESS (confidence: low)
class Tracker_00765a90 {
public:
    // src: GUESS (confidence: low) [0x00471a70]
    void Report(int iKind, const char* szText, int iLength);
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_00765a90* GetTracker_00765a90();

// src: GUESS (confidence: low) [0x00765a90]
int Lua_Report_00765a90(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szText = lua_tolstring(L, 1, &uiLength);
    Tracker_00765a90* pkTracker = GetTracker_00765a90();
    if (pkTracker)
        pkTracker->Report(0, szText, -1);
    return 0;
}
