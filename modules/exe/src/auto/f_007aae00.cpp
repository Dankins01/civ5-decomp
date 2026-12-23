// c5d-cflags: -/GL
// Ties a view to a window: looks up the window's render target, creates its command buffer and fits the
// camera to the window's client area.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: low)
struct ViewportSize_0079c390
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// src: GUESS (confidence: low)
class Camera_0079c390
{
public:
    // src: GUESS (confidence: low) [0x0079c390]
    void SetViewport(const ViewportSize_0079c390& kSize);
};

// src: GUESS (confidence: low)
struct Target_007a9f00
{
    // src: GUESS (confidence: low)
    Target_007a9f00(const Target_007a9f00& kOther);
    // src: GUESS (confidence: low)
    void* m_p;
};

// src: GUESS (confidence: low)
class TargetTable_007a9f00
{
public:
    // src: GUESS (confidence: low) [0x00420450]
    Target_007a9f00 Find(HWND hWnd, int iFlags);
};

// src: GUESS (confidence: low)
class Renderer_007a9f00
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    void* CreateBuffers(int iA, int iB, int iC, int iD);
};

// src: GUESS (confidence: low) [0x02c63830]
extern TargetTable_007a9f00* g_pTargets_02c63830;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_007a9f00* g_pRenderer_02ea1430;

// src: GUESS (confidence: low)
class View_007aae00
{
public:
    // src: GUESS (confidence: low) [0x007aae00]
    void Attach(HWND hWnd);

    char m_pad00[0x1c];
    HWND m_hWnd;                  // +0x1c, src: GUESS (confidence: high)
    void* m_pTarget;              // +0x20, src: GUESS (confidence: low)
    void* m_pBuffers;             // +0x24, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_pad28[0x24c04];
    Camera_0079c390 m_kCamera;    // +0x24c2c, src: GUESS (confidence: medium)
};

void View_007aae00::Attach(HWND hWnd)
{
    m_hWnd = hWnd;
    m_pTarget = g_pTargets_02c63830->Find(hWnd, 0).m_p;
    m_pBuffers = g_pRenderer_02ea1430->CreateBuffers(0x2000, 0x1000, 0x80000, 0);
    RECT kRect;
    GetClientRect(m_hWnd, &kRect);
    ViewportSize_0079c390 kSize;
    kSize.m_iWidth = abs(kRect.right - kRect.left);
    kSize.m_iHeight = abs(kRect.bottom - kRect.top);
    m_kCamera.SetViewport(kSize);
}
