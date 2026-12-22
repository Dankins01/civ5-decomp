// ScrollPanelControl::SetScrollValue: scrolling past the end or the start calls the panel's
// Lua callback for it; the value is then clamped to 0..1, kept and turned into the content offset
// (rounded down, along the panel's axis). The scroll bar, when there is one, gets the value as
// it was passed in.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <math.h>

struct lua_State;

// src: GUESS (confidence: medium) [0x00a1bc50]
extern float g_float_009f72f4;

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

class ScrollPanelControl;

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x006b3600]
    LuaRef_00905220 Call(ScrollPanelControl* pControl) const;
};

// src: EXE
class SliderControl {
public:
    void SetValue(float fValue);  // src: EXE [0x006b4b50]
};

// src: EXE
class ScrollPanelControl {
public:
    void SetScrollValue(float fValue);  // src: EXE [0x006b39a0]

    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
    char m_pad44[0x9c - 0x44];  // src: GUESS (confidence: low)
    float m_fOffsetX;  // src: GUESS (confidence: low)
    float m_fOffsetY;  // src: GUESS (confidence: low)
    float m_fScrollValue;  // src: GUESS (confidence: low)
    char m_padA8[0xac - 0xa8];  // src: GUESS (confidence: low)
    float m_fMin;  // src: GUESS (confidence: low)
    float m_fMax;  // src: GUESS (confidence: low)
    char m_padB4[0xb8 - 0xb4];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kScrollBeginCallback;  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kScrollEndCallback;  // src: GUESS (confidence: low)
    char m_padC8[0xd0 - 0xc8];  // src: GUESS (confidence: low)
    SliderControl* m_pScrollBar;  // src: GUESS (confidence: low)
};

void ScrollPanelControl::SetScrollValue(float fValue)
{
    if (fValue > g_float_009f72f4)
    {
        if (m_kScrollEndCallback.IsFunction())
        {
            LuaRef_00905220 kResult = m_kScrollEndCallback.Call(this);
            kResult.Release();
        }
    }
    else if (0.0f > fValue)
    {
        if (m_kScrollBeginCallback.IsFunction())
        {
            LuaRef_00905220 kResult = m_kScrollBeginCallback.Call(this);
            kResult.Release();
        }
    }
    float fClamped = (0.0f > fValue) ? 0.0f : ((fValue > g_float_009f72f4) ? g_float_009f72f4 : fValue);
    m_fScrollValue = fClamped;
    double dOffset = floor((double)(m_fMin + (m_fMax - m_fMin) * fClamped));
    if (m_uFlags & 0x400000)
        m_fOffsetY = (float)dOffset;
    else
        m_fOffsetX = (float)dOffset;
    if (m_pScrollBar)
        m_pScrollBar->SetValue(fValue);
}
