// c5d-cflags: -/GL
// Changes the mouse cursor and returns the one it was before.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct Engine_00686250
{
    char m_ac00[0xa4];
    HWND m_hWnd;  // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00686250* g_pEngine_00686250;
// src: GUESS (confidence: low)
class CursorOwner_00686250
{
public:
    // src: GUESS (confidence: low) [0x00686250]
    unsigned int SetCursorType(unsigned int uiCursor);
    // src: GUESS (confidence: low) [0x00685a30]
    void OnCursorChanged();
    char m_ac000[0x6dc];
    unsigned int m_uiCursor;  // +0x6dc, src: GUESS (confidence: low)
    char m_ac6e0[0x3a0];
    HCURSOR m_ahCursors[64];  // +0xa80, src: GUESS (confidence: low)
};

unsigned int CursorOwner_00686250::SetCursorType(unsigned int uiCursor)
{
    unsigned int uiOld = m_uiCursor;
    if (uiCursor > 63)
        uiCursor = 63;
    if (uiCursor != uiOld)
    {
        SetClassLongA(g_pEngine_00686250->m_hWnd, GCL_HCURSOR, (LONG)m_ahCursors[uiCursor]);
        HWND hWnd = g_pEngine_00686250->m_hWnd;
        DefWindowProcW(hWnd, WM_SETCURSOR, (WPARAM)hWnd, MAKELPARAM(WM_MOUSEMOVE, HTCLIENT));
        m_uiCursor = uiCursor;
        SetCursor(m_ahCursors[uiCursor]);
        OnCursorChanged();
    }
    return uiOld;
}
