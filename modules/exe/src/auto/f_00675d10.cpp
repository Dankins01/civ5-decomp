// LuaContext's override of the control hide flag: once its Lua file is loaded, its show/hide
// handler (when set to run) is called; before that, showing it does the deferred load.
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

// The control base the context derives from.
// src: GUESS (confidence: low)
class Host_0065f2f0 {
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    // Loads the context's Lua file.
    virtual void Load();  // src: GUESS (confidence: low)
    virtual void SetHide_00675d10(bool bHide);  // src: GUESS (confidence: low)

    void SetFlag(char cHide);  // src: GUESS (confidence: low) [0x00699280]
};

// src: EXE
class LuaContext : public Host_0065f2f0 {
public:
    virtual void SetHide_00675d10(bool bHide);  // src: GUESS (confidence: low) [0x00675d10]

    char m_pad4[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_bLoaded : 1;  // src: GUESS (confidence: low)
    unsigned int : 26;
    unsigned int m_bCallShowHide : 1;  // src: GUESS (confidence: low)
    unsigned int m_bDeferredLoad : 1;  // src: GUESS (confidence: low)
    unsigned int : 3;
    char m_pad44[0x524 - 0x44];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kShowHideHandler;  // src: GUESS (confidence: low)
};

void LuaContext::SetHide_00675d10(bool bHide)
{
    Host_0065f2f0::SetFlag(bHide);
    if (m_bLoaded)
    {
        if (m_bCallShowHide && m_kShowHideHandler.IsFunction())
        {
            LuaRef_00905220 kResult = m_kShowHideHandler.Call(bHide);
            kResult.Release();
        }
    }
    else if (!bHide && m_bDeferredLoad)
    {
        m_bDeferredLoad = false;
        Load();
    }
}
