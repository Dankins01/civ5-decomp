// LuaContext's show/hide handler calls: its own handler, or its parent context's, is called
// with whether the context is now shown, when it is a function.
// c5d-cflags: -/GL

struct lua_State;

// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // Not plain data, so it comes back through a hidden pointer as in the original.
    LuaRef_00905220(const LuaRef_00905220& o) : m_L(o.m_L), m_ref(o.m_ref) {}

    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_ref;
};

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00675120]
    LuaRef_00905220 Call(bool b1) const;
};

// src: EXE
class LuaContext {
public:
    void CallShowHideHandler(bool bShown);  // src: EXE [0x00675a80]
    void CallParentShowHideHandler(bool bShown);  // src: EXE [0x00675ac0]

    char m_pad0[0x3c];  // src: GUESS (confidence: low)
    LuaContext* m_pParent;  // src: GUESS (confidence: low)
    char m_pad40[0x524 - 0x40];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kShowHideHandler;  // src: GUESS (confidence: low)
};

void LuaContext::CallShowHideHandler(bool bShown)
{
    if (m_kShowHideHandler.IsFunction())
    {
        LuaRef_00905220 kResult = m_kShowHideHandler.Call(bShown);
        kResult.Release();
    }
}

void LuaContext::CallParentShowHideHandler(bool bShown)
{
    if (m_pParent && m_pParent->m_kShowHideHandler.IsFunction())
    {
        LuaRef_00905220 kResult = m_pParent->m_kShowHideHandler.Call(bShown);
        kResult.Release();
    }
}
