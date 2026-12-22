// c5d-cflags: -/GL
// Runs a full Lua garbage collection as a step of the memory tracker.

// src: LIB
struct lua_State;
extern "C" int __cdecl lua_gc(lua_State* L, int what, int data);  // src: LIB

// src: GUESS (confidence: low)
struct UnkLuaHost_02dd207c
{
    char m_pad00000[0x81900];
    lua_State* m_pLua;  // +0x81900, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern UnkLuaHost_02dd207c* g_pLuaHost_02dd207c;

// src: GUESS (confidence: low)
class Writer_00795430
{
public:
    // src: GUESS (confidence: low)
    __forceinline Writer_00795430(int iTarget) : m_iTarget(iTarget) {}
    virtual void Write(const char* szText);  // src: GUESS (confidence: low)
    int m_iTarget;                           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FMemTracker
{
public:
    // src: GUESS (confidence: low) [0x004721f0]
    void Mark(const char* szName);
    // src: GUESS (confidence: low) [0x00471aa0]
    void Dump(Writer_00795430* pWriter, int iFlags, int iKind);
};
// src: GUESS (confidence: low) [0x004715e0]
FMemTracker* GetMemTracker();

// src: GUESS (confidence: low) [0x00795430]
void DumpMemoryAfterLuaCollect_00795430(int iKind, int iTarget)
{
    FMemTracker* pTracker = GetMemTracker();
    if (pTracker)
    {
        pTracker->Mark("LUA Garbage Collect");
        lua_gc(g_pLuaHost_02dd207c->m_pLua, 2, 0);
        Writer_00795430 kWriter(iTarget);
        pTracker->Dump(&kWriter, 0, iKind);
    }
}
