#include <windows.h>

// A window and the two COM objects that draw in it.
// src: GUESS (confidence: low)
struct Window_004205b0
{
    void Close()
    {
        if (m_pFirst)
        {
            m_pSecond->Release();
            m_pSecond = 0;
            m_pFirst->Release();
            m_pFirst = 0;
            CloseWindow(m_hWindow);
            DestroyWindow(m_hWindow);
        }
    }

    int m_iUnk00;         // src: GUESS (confidence: low)
    HWND m_hWindow;       // src: GUESS (confidence: low)
    IUnknown* m_pFirst;   // src: GUESS (confidence: low)
    IUnknown* m_pSecond;  // src: GUESS (confidence: low)
    int m_aiUnk10[6];     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct WindowId_004205b0
{
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class WindowList_004205b0
{
public:
    // src: GUESS (confidence: low) [0x004205b0]
    void Close(WindowId_004205b0 kId);

private:
    Window_004205b0* m_pWindows;  // src: GUESS (confidence: low)
    unsigned int m_nWindows;  // src: GUESS (confidence: low)
};

void WindowList_004205b0::Close(WindowId_004205b0 kId)
{
    if (kId.m_uiIndex < m_nWindows)
        m_pWindows[kId.m_uiIndex].Close();
}
