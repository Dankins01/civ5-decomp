// c5d-cflags: -/GL
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>
// src: GUESS (confidence: low)
struct Window_007a5b80 {
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Windows_007a5b80 {
public:
    // src: GUESS (confidence: low) [0x00420450]
    Window_007a5b80 Find(HWND hWindow, int iFlags);
};
// src: GUESS (confidence: low) [0x02c63830]
extern Windows_007a5b80* g_pkWindows_007a5b80;
class Renderer_007a5b80;
// src: GUESS (confidence: low)
class Device_007a5b80 {
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_007a5b80* CreateRenderer(int iWidth, int iHeight, int iBytes, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007a5b80* g_pkDevice_007a5b80;
// src: GUESS (confidence: low)
struct Size_007a5b80 {
    Size_007a5b80(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_007a5b80 {
public:
    // src: GUESS (confidence: low) [0x0079c390]
    void SetSize(const Size_007a5b80& kSize);
    int m_ai00[101];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class App_007a5b80 {
public:
    void SetWindow(HWND hWindow);
private:
    int m_ai00[21890];  // src: GUESS (confidence: low)
    View_007a5b80 m_kView;  // src: GUESS (confidence: low)
    Window_007a5b80 m_kWindow;  // src: GUESS (confidence: low)
    HWND m_hWindow;  // src: GUESS (confidence: low)
    int m_ai157A4[6];  // src: GUESS (confidence: low)
    Renderer_007a5b80* m_pkRenderer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007a5b80]
void App_007a5b80::SetWindow(HWND hWindow)
{
    m_hWindow = hWindow;
    m_kWindow = g_pkWindows_007a5b80->Find(hWindow, 0);
    m_pkRenderer = g_pkDevice_007a5b80->CreateRenderer(0x2000, 0x1000, 0x80000, 0);
    RECT kRect;
    GetClientRect(hWindow, &kRect);
    m_kView.SetSize(Size_007a5b80(abs(kRect.right - kRect.left), abs(kRect.bottom - kRect.top)));
}
