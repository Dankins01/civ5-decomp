// c5d-cflags: -/GL
// Empties the message queue of key and mouse messages, and handles a quit message if one turns up.
#include <windows.h>

// src: GUESS (confidence: low)
class Application_00492640
{
public:
    // src: GUESS (confidence: low) [0x00492640]
    void FlushInput();
    // src: GUESS (confidence: low) [0x004668e0]
    void OnQuit();
};

void Application_00492640::FlushInput()
{
    MSG kMessage;
    while (PeekMessageW(&kMessage, 0, WM_KEYFIRST, WM_KEYLAST, PM_REMOVE))
    {
        if (kMessage.message == WM_QUIT)
        {
            OnQuit();
            break;
        }
    }
    while (PeekMessageW(&kMessage, 0, WM_MOUSEFIRST, WM_MOUSELAST, PM_REMOVE))
    {
        if (kMessage.message == WM_QUIT)
        {
            OnQuit();
            break;
        }
    }
}
