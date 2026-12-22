struct lua_State;
extern "C" int lua_gc(lua_State* L, int iWhat, int iData);
// src: GUESS (confidence: low)
class Tracker_007953e0 {
public:
    // src: GUESS (confidence: low) [0x004721f0]
    void Remove(const char* szName);
    // src: GUESS (confidence: low) [0x00471a70]
    void Report(int iKind, const char* szName, int iLimit);
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_007953e0* GetTracker_007953e0();
// src: GUESS (confidence: low) [0x009a6410]
extern const char g_szTimer_007953e0[];
// src: GUESS (confidence: low)
struct Registry_007953e0 {
    int m_ai0[132672];  // src: GUESS (confidence: low)
    lua_State* m_pkL;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_007953e0* g_pkRegistry_007953e0;

// src: GUESS (confidence: low) [0x007953e0]
void CollectGarbage_007953e0(const char* szName)
{
    Tracker_007953e0* pkTracker = GetTracker_007953e0();
    if (pkTracker)
    {
        pkTracker->Remove(g_szTimer_007953e0);
        lua_gc(g_pkRegistry_007953e0->m_pkL, 2, 0);
        pkTracker->Report(0, szName, -1);
    }
}
