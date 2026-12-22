struct lua_State;
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);

// src: GUESS (confidence: low)
class Tracker_00765a50 {
public:
    // src: GUESS (confidence: low) [0x004721f0]
    void Remove(const char* szName);
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_00765a50* GetTracker_00765a50();

// src: GUESS (confidence: low) [0x00765a50]
int Lua_Remove_00765a50(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szName = lua_tolstring(L, 1, &uiLength);
    if (szName)
    {
        Tracker_00765a50* pkTracker = GetTracker_00765a50();
        if (pkTracker)
            pkTracker->Remove(szName);
    }
    return 0;
}
