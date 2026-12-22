// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control reports its value (slot 0xc0): when its Lua callback (+0xa4) is a function, it is
// called with the control and its value (+0x84) through 0x0068dfa0, and the result is released.

struct lua_State;

// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // Not plain data, so it comes back through a hidden pointer as in the original.
    LuaRef_00905220(const LuaRef_00905220& o) : m_L(o.m_L), m_ref(o.m_ref) {}

    // src: GUESS (confidence: low) [0x00905220]
    void Release();

    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_ref;
};

class PoolObject_00b22214;

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x009053f0]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x0068dfa0]
    LuaRef_00905220 Call(PoolObject_00b22214* pControl, float fValue) const;
};

// src: GUESS (confidence: low)
class PoolObject_00b22214
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0068e820]
    void CallValueCallback();

    char m_pad04[0x84 - 0x04];
    // src: GUESS (confidence: low)
    float m_fValue; // +0x84
    char m_pad88[0xa4 - 0x88];
    // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kCallback; // +0xa4
};

void PoolObject_00b22214::CallValueCallback()
{
    if (m_kCallback.IsFunction())
    {
        LuaRef_00905220 kResult = m_kCallback.Call(this, m_fValue);
        kResult.Release();
    }
}
