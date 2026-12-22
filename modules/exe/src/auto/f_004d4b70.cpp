// c5d-cflags: -/GL +/GS-
// WM_PAINT handling for a window with a painter attached (the same window and painter as
// f_004d49d0.cpp): tells the painter a paint is starting, then hands it the paint DC.
// Nothing is painted without a painter.

#include <windows.h>

// src: GUESS (confidence: low)
struct IPainter_004d49d0
{
    virtual void __stdcall v00() = 0;
    virtual void __stdcall v01() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Paint(HWND hwnd, HDC hdc) = 0;  // +0x2c
    // src: GUESS (confidence: low)
    virtual void __stdcall BeginFrame() = 0;               // +0x30
};

// src: GUESS (confidence: low)
class Window_004d49d0
{
public:
    // src: GUESS (confidence: low) [0x004d4b70]
    void OnPaintFrame(HWND hwnd);

    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    IPainter_004d49d0* m_painter;  // +0x28
};

void Window_004d49d0::OnPaintFrame(HWND hwnd)
{
    if (m_painter != 0)
    {
        m_painter->BeginFrame();
        PAINTSTRUCT ps;
        HDC hdc = BeginPaint(hwnd, &ps);
        if (m_painter != 0)
            m_painter->Paint(hwnd, hdc);
        EndPaint(hwnd, &ps);
    }
}
