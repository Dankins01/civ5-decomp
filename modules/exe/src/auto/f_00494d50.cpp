#include <windows.h>
// Re-applies the cursor clipping setting to the game window: mode 0 frees the cursor,
// mode 2 always confines it to the window, anything else confines it only when a
// display flag is set. This is the options menu's "Bind Mouse" setting (Never /
// Fullscreen only / Always, in that order), so the flag is fullscreen.
// The class mirrors UnkWindow_00493a20 (f_00493a20.cpp) under its own name; its
// SetCursorClipped is inline here, as the two constant calls below were inlined.

// src: GUESS (confidence: low)
class CursorWindow_00494d50
{
public:
    // src: GUESS (confidence: medium) [0x00493a20]
    void SetCursorClipped(bool clipped)
    {
        if (IsCursorClipped() == clipped)
            return;
        if (clipped)
            m_flags |= 8;
        else
            m_flags &= ~8u;
        if (IsCursorClipped())
        {
            WINDOWINFO info;
            GetWindowInfo(m_hWnd, &info);
            ClipCursor(&info.rcClient);
        }
        else
        {
            ClipCursor(NULL);
        }
    }

    // src: GUESS (confidence: medium) [0x00494d50]
    void UpdateCursorClip();

    char m_pad0[0xa4];
    // src: GUESS (confidence: low)
    HWND m_hWnd;
    char m_padA8[0x938 - 0xa8];
    // src: GUESS (confidence: low)
    unsigned int m_flags;

    bool IsCursorClipped() const { return ((m_flags >> 3) & 1) != 0; }
};

// src: GUESS (confidence: high) [0x00b4f708]
extern int g_iBindMouseMode_00494d50;
// One of the pending display settings; the same byte is g_srcB_00c16538 (a char) in other files.
// src: GUESS (confidence: medium) [0x00c16538]
extern bool g_bFullscreen_00494d50;

void CursorWindow_00494d50::UpdateCursorClip()
{
    switch (g_iBindMouseMode_00494d50)
    {
    case 0:
        SetCursorClipped(false);
        break;
    case 2:
        SetCursorClipped(true);
        break;
    default:
        SetCursorClipped(g_bFullscreen_00494d50);
        break;
    }
}
