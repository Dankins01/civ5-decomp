// c5d-cflags: -/EHsc -/GL
// The program's message loop. Handles all waiting window messages (skips a mouse move when another one follows, offers
// each message to the open dialogs and the keyboard shortcuts, then dispatches it), then waits for more or lets the
// program run a step; closes the window when that says it is finished. Returns what the quit message carried.
#include <windows.h>
#include <set>

// src: GUESS (confidence: low)
typedef std::set<HWND> WindowSet_00469f70;

// src: LIB [0x0046a510]
template <> WindowSet_00469f70::iterator WindowSet_00469f70::_Mybase::erase(WindowSet_00469f70::const_iterator);

// src: GUESS (confidence: low)
class Application_00492640
{
public:
    // src: GUESS (confidence: low) [0x004668e0]
    void OnQuit();
};

// src: GUESS (confidence: low)
class Application_00469f70
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // Does a step of the program; false when it is finished.
    // src: GUESS (confidence: low)
    virtual bool Update();
    // src: GUESS (confidence: low) [0x00469f70]
    int Run();
    // src: GUESS (confidence: low)
    __forceinline HWND GetWindow() const { return m_hWindow; }
    // src: GUESS (confidence: low)
    __forceinline void Close()
    {
        if (!m_bClosed)
        {
            m_bClosed = true;
            DestroyWindow(m_hWindow);
            PostQuitMessage(0);
            if (m_hShortcuts != 0)
                DestroyAcceleratorTable(m_hShortcuts);
            m_hShortcuts = 0;
        }
    }

    char m_c04;
    bool m_bWaits;                  // +0x005, src: GUESS (confidence: low)
    char m_ac006[0x78 - 6];
    bool m_bQuit;                   // +0x078, src: GUESS (confidence: low)
    HHOOK m_hHook;                  // +0x07c, src: GUESS (confidence: low)
    char m_ac080[0x90 - 0x80];
    bool m_bClosed;                 // +0x090, src: GUESS (confidence: low)
    char m_ac091[0x9c - 0x91];
    HACCEL m_hShortcuts;            // +0x09c, src: GUESS (confidence: low)
    int m_ia0;
    HWND m_hWindow;                 // +0x0a4, src: GUESS (confidence: low)
    WindowSet_00469f70 m_kDialogs;  // +0x0a8, src: GUESS (confidence: low)
};

int Application_00469f70::Run()
{
    MSG kMessage;
    do
    {
        kMessage.message = WM_USER;
        while (PeekMessageW(&kMessage, 0, 0, 0, PM_REMOVE))
        {
            if (kMessage.message == WM_QUIT)
                break;
            if (kMessage.message == WM_MOUSEMOVE)
            {
                MSG kNext;
                if (PeekMessageW(&kNext, 0, 0, 0, PM_NOREMOVE) && kNext.message == WM_MOUSEMOVE)
                    continue;
            }
            BOOL bHandled = FALSE;
            WindowSet_00469f70::iterator itDialog = m_kDialogs.begin();
            while (!bHandled && itDialog != m_kDialogs.end())
            {
                if (IsWindow(*itDialog))
                {
                    bHandled = IsDialogMessageA(*itDialog, &kMessage);
                    ++itDialog;
                }
                else
                {
                    m_kDialogs.erase(itDialog++);
                }
            }
            if (!bHandled)
            {
                if (m_hShortcuts == 0 || !TranslateAcceleratorW(GetWindow(), m_hShortcuts, &kMessage))
                {
                    TranslateMessage(&kMessage);
                    DispatchMessageW(&kMessage);
                }
            }
        }
        if (!m_bClosed)
        {
            if (m_bWaits)
                WaitMessage();
            else if (!Update())
                Close();
        }
    } while (kMessage.message != WM_QUIT && !m_bQuit);
    reinterpret_cast<Application_00492640*>(this)->OnQuit();
    if (m_hHook != 0)
        UnhookWindowsHookEx(m_hHook);
    return kMessage.wParam;
}
