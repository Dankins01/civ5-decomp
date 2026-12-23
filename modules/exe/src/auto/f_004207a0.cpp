// Shows one window's picture. When the graphics device turns out to be lost, all the windows are closed.
#include <windows.h>

// The swap chain; only the function used here has its name.
// src: GUESS (confidence: low)
struct SwapChain_004207a0 : public IUnknown
{
    virtual long __stdcall v3() = 0;
    virtual long __stdcall v4() = 0;
    virtual long __stdcall v5() = 0;
    virtual long __stdcall v6() = 0;
    virtual long __stdcall v7() = 0;
    virtual long __stdcall Present(unsigned int uiSyncInterval, unsigned int uiFlags) = 0;
};

// A window and the two COM objects that draw in it.
// src: GUESS (confidence: low)
struct Window_004207a0
{
    // src: GUESS (confidence: low)
    __forceinline void Close()
    {
        if (m_pSwapChain)
        {
            m_pView->Release();
            m_pView = 0;
            m_pSwapChain->Release();
            m_pSwapChain = 0;
            CloseWindow(m_hWindow);
            DestroyWindow(m_hWindow);
        }
    }

    HWND m_hOwner;                  // src: GUESS (confidence: low)
    HWND m_hWindow;                 // src: GUESS (confidence: low)
    SwapChain_004207a0* m_pSwapChain;  // src: GUESS (confidence: low)
    IUnknown* m_pView;              // src: GUESS (confidence: low)
    int m_ai10[6];                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct WindowId_004207a0
{
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class WindowList_004207a0
{
public:
    // src: GUESS (confidence: low) [0x004207a0]
    void Present(WindowId_004207a0 kId);

private:
    Window_004207a0* m_pWindows;    // src: GUESS (confidence: low)
    unsigned int m_uiNumWindows;  // src: GUESS (confidence: low)
};

void WindowList_004207a0::Present(WindowId_004207a0 kId)
{
    if (kId.m_uiIndex >= m_uiNumWindows)
        return;
    const Window_004207a0& kWindow = m_pWindows[kId.m_uiIndex];
    if (!IsIconic(kWindow.m_hOwner))
    {
        SwapChain_004207a0* pSwapChain = m_pWindows[kId.m_uiIndex].m_pSwapChain;
        // 0x88760868 is Direct3D's "device lost".
        if (!pSwapChain || pSwapChain->Present(0, 0) == 0x88760868)
        {
            OutputDebugStringA("Device Lost\n");
            for (unsigned int i = 0; i < m_uiNumWindows; ++i)
                m_pWindows[i].Close();
        }
    }
}
