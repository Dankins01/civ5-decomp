// c5d-cflags: -/GL -/EHsc
// Goes to another state and runs the script function of number 4 when there is one.
#include <map>

struct lua_State;
// What a call into Lua gives back.
// src: GUESS (confidence: low)
class LuaResult_007942b0
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaResult_007942b0();
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_007942b0
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00674a50]
    LuaResult_007942b0 Call() const;
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapValue_00793ff0
{
    int m_iState;            // src: GUESS (confidence: low)
    LuaRef_007942b0 m_kRun;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TestList_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00793b50]
    void Restart();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794330]
    void SetState(int iState);
    // src: GUESS (confidence: low) [0x007940e0]
    void Load(int iTest);

    int m_ai00[2];                                // src: GUESS (confidence: low)
    std::map<int, MapValue_00793ff0> m_kScripts;  // +0x08  src: GUESS (confidence: low)
    int m_i14;                                    // src: GUESS (confidence: low)
    TestList_007942b0 m_kTests;                   // +0x18  src: GUESS (confidence: low)
};

void Automation_007942b0::SetState(int iState)
{
    if (m_i14 == iState)
        return;
    m_i14 = iState;
    std::map<int, MapValue_00793ff0>::iterator it = m_kScripts.find(4);
    if (it != m_kScripts.end())
    {
        LuaRef_007942b0& kRun = it->second.m_kRun;
        if (!kRun.IsFunction())
            Load(4);
        if (kRun.IsFunction())
            kRun.Call();
    }
}
