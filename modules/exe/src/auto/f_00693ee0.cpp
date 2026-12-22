// c5d-cflags: -/GL
// Turns a control on or off: tells it its new state, and has the mouse handled again where it is.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct Engine_00693ee0
{
    char m_ac000[0xa4];
    HWND m_hWnd;   // +0xa4, src: GUESS (confidence: low)
    char m_ac0a8[0x130c];
    bool m_bBusy;  // +0x13b4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00693ee0* g_pEngine_00693ee0;
// src: GUESS (confidence: low)
struct UIManager_00693ee0
{
    char m_ac000[0x64c];
    unsigned short m_usMouseX;  // +0x64c, src: GUESS (confidence: low)
    unsigned short m_usMouseY;  // +0x64e, src: GUESS (confidence: low)
    WPARAM m_uiMouseKeys;       // +0x650, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00693ee0* g_pUI_00693ee0;
// src: GUESS (confidence: low)
class Control_00693ee0
{
public:
    virtual void V000();
    virtual void V001();
    virtual void V002();
    virtual void V003();
    virtual void V004();
    virtual void V005();
    virtual void V006();
    virtual void V007();
    virtual void V008();
    virtual void V009();
    virtual void V010();
    virtual void V011();
    virtual void V012();
    virtual void V013();
    virtual void V014();
    virtual void V015();
    virtual void V016();
    virtual void V017();
    virtual void V018();
    virtual void V019();
    virtual void V020();
    virtual void V021();
    virtual void V022();
    virtual void V023();
    virtual void V024();
    virtual void V025();
    virtual void V026();
    virtual void V027();
    virtual void V028();
    virtual void V029();
    virtual void V030();
    virtual void V031();
    virtual void V032();
    virtual void V033();
    virtual void V034();
    virtual void V035();
    virtual void V036();
    virtual void V037();
    virtual void V038();
    virtual void V039();
    virtual void V040();
    virtual void V041();
    virtual void V042();
    virtual void V043();
    virtual void V044();
    virtual void V045();
    virtual void V046();
    virtual void V047();
    virtual void V048();
    virtual void SetState(int iState);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00693ee0]
    void SetDisabled(bool bDisabled);
    // src: GUESS (confidence: low) [0x0069aaa0]
    void UpdateDisabled(bool bDisabled);
    char m_ac04[0x3c];
    unsigned int m_uiFlags : 17;     // +0x40, src: GUESS (confidence: low)
    unsigned int m_bDisabled : 1;    // src: GUESS (confidence: low)
};

void Control_00693ee0::SetDisabled(bool bDisabled)
{
    if (bDisabled != (bool)m_bDisabled)
    {
        if (bDisabled)
            SetState(3);
        else
            SetState(0);
        UpdateDisabled(bDisabled);
        if (!g_pEngine_00693ee0->m_bBusy)
            PostMessageA(g_pEngine_00693ee0->m_hWnd, WM_MOUSEMOVE, g_pUI_00693ee0->m_uiMouseKeys,
                         MAKELPARAM(g_pUI_00693ee0->m_usMouseX, g_pUI_00693ee0->m_usMouseY));
    }
}
