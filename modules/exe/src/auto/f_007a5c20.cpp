// c5d-cflags: -/GL
// Fits a view's render target and camera to its window after the window has changed size, and keeps the new size.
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
class TargetTable_007a5c20
{
public:
    // src: GUESS (confidence: low) [0x00420610]
    void Resize(void* pTarget);
};
// src: GUESS (confidence: low) [0x02c63830]
extern TargetTable_007a5c20* g_pTargets_007a5c20;
// src: GUESS (confidence: low)
class View_007a5c20
{
public:
    // src: GUESS (confidence: low) [0x007a5c20]
    void OnResize();
    char m_pad00[0x15608];
    Camera_0079c390 m_kCamera;     // +0x15608, src: GUESS (confidence: low)
    char m_padCamera[0x193];
    void* m_pTarget;               // +0x1579c, src: GUESS (confidence: low)
    HWND m_hWnd;                   // +0x157a0, src: GUESS (confidence: low)
    ViewportSize_0079c390 m_kSize; // +0x157a4, src: GUESS (confidence: low)
};

void View_007a5c20::OnResize()
{
    g_pTargets_007a5c20->Resize(m_pTarget);
    RECT kRect;
    GetClientRect(m_hWnd, &kRect);
    ViewportSize_0079c390 kSize;
    kSize.m_iWidth = abs(kRect.right - kRect.left);
    kSize.m_iHeight = abs(kRect.bottom - kRect.top);
    m_kCamera.SetViewport(kSize);
    m_kSize = kSize;
}
