// c5d-cflags: -/EHsc -/GL
// Handles all waiting window messages: skips a mouse move when another one follows, offers each message to
// the open dialogs and the keyboard shortcuts, and then dispatches it and shows it to the message listener.
#include <windows.h>
#include <set>

// src: GUESS (confidence: low)
class MessageListener_00496300
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void OnMessage(HWND hWindow, UINT uiMessage, WPARAM wParam, LPARAM lParam);
};

// src: GUESS (confidence: low)
typedef std::set<HWND> WindowSet_00496300;

// src: LIB [0x0046a510]
template <> WindowSet_00496300::iterator WindowSet_00496300::_Mybase::erase(WindowSet_00496300::const_iterator);

// src: GUESS (confidence: low)
class Application_00496300
{
public:
    // src: GUESS (confidence: low) [0x00496300]
    void PumpMessages();
    // src: GUESS (confidence: low)
    __forceinline HWND GetWindow() const { return m_hWindow; }

    char m_ac000[0x78];
    bool m_bQuit;                              // +0x078
    char m_ac079[0x9c - 0x79];
    HACCEL m_hShortcuts;                       // +0x09c
    int m_ia0;
    HWND m_hWindow;                            // +0x0a4
    WindowSet_00496300 m_kDialogs;            // +0x0a8
    char m_ac0b4[0x6f0 - 0xb4];
    MessageListener_00496300* m_pListener;    // +0x6f0
    char m_ac6f4[0x93c - 0x6f4];
    int m_i93c;                                // +0x93c
};

void Application_00496300::PumpMessages()
{
    MSG kMessage;
    kMessage.message = WM_USER;
    while (PeekMessageW(&kMessage, 0, 0, 0, PM_REMOVE))
    {
        if (kMessage.message == WM_QUIT)
        {
            if (m_i93c == 0)
                m_bQuit = true;
            return;
        }
        if (kMessage.message == WM_MOUSEMOVE)
        {
            MSG kNext;
            if (PeekMessageW(&kNext, 0, 0, 0, PM_NOREMOVE) && kNext.message == WM_MOUSEMOVE)
                continue;
        }

        BOOL bHandled = FALSE;
        WindowSet_00496300::iterator itDialog = m_kDialogs.begin();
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
                if (m_pListener != 0)
                    m_pListener->OnMessage(kMessage.hwnd, kMessage.message, kMessage.wParam, kMessage.lParam);
            }
        }
    }
}
