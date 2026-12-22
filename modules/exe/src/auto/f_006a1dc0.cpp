// EditBoxControl's Lua callback: called with the box's text, the box and whether Enter was
// pressed; losing focus also clears the box's focus state and calls it when the box asks to.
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

class EditBoxControl;

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x006a0d30]
    LuaRef_00905220 Call(const char* s1, EditBoxControl* pControl, bool b3) const;
};

// src: GUESS (confidence: low)
struct Obj67 {
    int SetFlag_0067e110(bool b);  // src: GUESS (confidence: low) [0x0067e110]
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0 : public Obj67 {
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// The box's text buffer.
// src: GUESS (confidence: low)
struct EditText_006a1dc0 {
    int m_i0;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};

// src: EXE
class EditBoxControl {
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void LoseFocus_006a28c0();  // src: GUESS (confidence: low) [0x006a28c0]

    void CallCallback_006a1dc0(bool bEnter);  // src: GUESS (confidence: low) [0x006a1dc0]

    char m_pad4[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
    char m_pad44[0x9c - 0x44];  // src: GUESS (confidence: low)
    EditText_006a1dc0* m_pText;  // src: GUESS (confidence: low)
    char m_padA0[0xb4 - 0xa0];  // src: GUESS (confidence: low)
    float m_fCursorTime;  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kCallback;  // src: GUESS (confidence: low)
};

void EditBoxControl::CallCallback_006a1dc0(bool bEnter)
{
    if (m_kCallback.IsFunction())
    {
        LuaRef_00905220 kResult = m_kCallback.Call(m_pText->m_szText, this, bEnter);
        kResult.Release();
    }
}

void EditBoxControl::LoseFocus_006a28c0()
{
    g_pState_0055bbf0->SetFlag_0067e110(false);
    m_uFlags &= ~0xc00000u;
    m_fCursorTime = 0.0f;
    if (m_uFlags & 0x2000000)
    {
        m_uFlags &= ~0x10000000u;
        if (m_kCallback.IsFunction())
        {
            LuaRef_00905220 kResult = m_kCallback.Call(m_pText->m_szText, this, false);
            kResult.Release();
        }
    }
}
