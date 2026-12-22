// c5d-cflags: -/GL
// Fits a view's camera to its window's client area after the window has changed size, and tells the window's render
// target.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low)
struct ViewportSize_0079c390
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0079c390
{
public:
    // src: GUESS (confidence: low) [0x0079c390]
    void SetViewport(const ViewportSize_0079c390& kSize);
};
// src: GUESS (confidence: low)
class TargetTable_007aaec0
{
public:
    // src: GUESS (confidence: low) [0x00420610]
    void Resize(void* pTarget);
};
// src: GUESS (confidence: low) [0x02c63830]
extern TargetTable_007aaec0* g_pTargets_007aaec0;
// src: GUESS (confidence: low)
class View_007aaec0
{
public:
    // src: GUESS (confidence: low) [0x007aaec0]
    void OnResize();
    char m_pad00[0x1c];
    HWND m_hWnd;                // +0x1c, src: GUESS (confidence: low)
    void* m_pTarget;            // +0x20, src: GUESS (confidence: low)
    char m_pad24[0x24c08];
    Camera_0079c390 m_kCamera;  // +0x24c2c, src: GUESS (confidence: low)
};

void View_007aaec0::OnResize()
{
    RECT kRect;
    GetClientRect(m_hWnd, &kRect);
    ViewportSize_0079c390 kSize;
    kSize.m_iWidth = abs(kRect.right - kRect.left);
    kSize.m_iHeight = abs(kRect.bottom - kRect.top);
    m_kCamera.SetViewport(kSize);
    g_pTargets_007aaec0->Resize(m_pTarget);
}
