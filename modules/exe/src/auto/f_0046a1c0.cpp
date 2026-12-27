// c5d-cflags: -/EHsc +/GS-
// Makes the game's window: in the middle of the screen in its frame, without one, or over the whole screen. Also has the
// keyboard watched.
#include <windows.h>

// src: GUESS (confidence: low) [0x0046a480]
LRESULT CALLBACK WindowProc_0046a1c0(HWND hWnd, UINT uiMessage, WPARAM wParam, LPARAM lParam);
// src: GUESS (confidence: low) [0x0046a4d0]
LRESULT CALLBACK KeyboardProc_0046a1c0(int iCode, WPARAM wParam, LPARAM lParam);

// src: GUESS (confidence: low)
class Window_0046a1c0
{
public:
    // src: GUESS (confidence: low) [0x0046a1c0]
    bool Create(HINSTANCE hInstance, const char* szTitle, unsigned int uiWidth, unsigned int uiHeight, int iMode, HICON hIcon,
        HICON hSmallIcon, bool bVisible);

    char m_ac00[0x7c];
    HHOOK m_hHook;               // +0x7c
    unsigned int m_uiHeight;       // +0x80
    unsigned int m_uiWidth;
    unsigned int m_uiClientHeight;  // +0x88
    unsigned int m_uiClientWidth;
    bool m_b90;
    bool m_bNoFrame;             // +0x91
    DWORD m_dwStyle;             // +0x94
    DWORD m_dwExStyle;
    int m_i9c;
    HINSTANCE m_hInstance;       // +0xa0
    HWND m_hWnd;
};

bool Window_0046a1c0::Create(HINSTANCE hInstance, const char* szTitle, unsigned int uiWidth, unsigned int uiHeight, int iMode, HICON hIcon,
    HICON hSmallIcon, bool bVisible)
{
    WNDCLASSEXW kClass;
    memset(&kClass, 0, sizeof(kClass));
    kClass.cbSize = sizeof(kClass);
    kClass.style = CS_DBLCLKS | CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
    kClass.lpfnWndProc = WindowProc_0046a1c0;
    kClass.hInstance = hInstance;
    kClass.hIcon = hIcon;
    kClass.hCursor = LoadCursorA(0, (LPCSTR)IDC_ARROW);
    kClass.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    kClass.lpszClassName = L"WinClass_FXS";
    kClass.hIconSm = hSmallIcon;
    if (RegisterClassExW(&kClass))
    {
        bool bNoFrame = iMode != 0;
        m_dwStyle = bNoFrame ? WS_POPUP | WS_CLIPCHILDREN : WS_CAPTION | WS_SYSMENU | WS_CLIPCHILDREN;
        if (bVisible)
            m_dwStyle |= WS_VISIBLE;
        m_dwExStyle = WS_EX_APPWINDOW;
        SIZE kFull;
        unsigned int uiX;
        unsigned int uiY;
        if (iMode == 2)
        {
            kFull.cx = GetSystemMetrics(SM_CXSCREEN);
            kFull.cy = GetSystemMetrics(SM_CYSCREEN);
            uiX = 0;
            uiY = 0;
        }
        else
        {
            kFull.cx = uiWidth;
            kFull.cy = uiHeight;
            uiX = (GetSystemMetrics(SM_CXSCREEN) - uiWidth) / 2;
            uiY = (GetSystemMetrics(SM_CYSCREEN) - uiHeight) / 2;
        }
        m_hWnd = CreateWindowExA(m_dwExStyle, "WinClass_FXS", szTitle, m_dwStyle, uiX, uiY, kFull.cx, kFull.cy, 0, 0, hInstance, 0);
        if (m_hWnd)
        {
            m_hInstance = hInstance;
            m_uiWidth = iMode == 2 ? kFull.cx : uiWidth;
            m_uiHeight = iMode == 2 ? kFull.cy : uiHeight;
            RECT kRect;
            GetClientRect(m_hWnd, &kRect);
            m_uiClientWidth = kRect.right - kRect.left;
            m_uiClientHeight = kRect.bottom - kRect.top;
            m_bNoFrame = bNoFrame;
        }
    }
    m_hHook = SetWindowsHookExA(WH_KEYBOARD_LL, KeyboardProc_0046a1c0, m_hInstance, 0);
    return m_hWnd != 0;
}
