// c5d-cflags: -/GL
// Constructor of an object that, when built, runs the Lua host's protected call
// (RunProtected, f_00776970.cpp) and keeps its result.

// src: GUESS (confidence: low)
class LuaHost_00776970
{
public:
    // src: GUESS (confidence: low) [0x00776970]
    int RunProtected();
};

// src: GUESS (confidence: low)
struct UnkLuaHost_02dd207c;
// src: GUESS (confidence: low) [0x02c62ec8]
extern UnkLuaHost_02dd207c* g_pLuaHost_02dd207c;

// src: GUESS (confidence: low)
class LuaRun_00779e30
{
public:
    // src: GUESS (confidence: low) [0x00779e30]
    LuaRun_00779e30();
    // src: GUESS (confidence: low)
    virtual ~LuaRun_00779e30();

    // src: GUESS (confidence: low)
    int m_iResult;  // +0x04
};

LuaRun_00779e30::LuaRun_00779e30()
    : m_iResult(reinterpret_cast<LuaHost_00776970*>(g_pLuaHost_02dd207c)->RunProtected())
{
}
