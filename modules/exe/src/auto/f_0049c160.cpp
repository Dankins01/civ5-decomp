// c5d-cflags: -/EHsc -/GL
// Handles a message of the main window: keeps the mouse inside it, tells the renderer and the options about changes, and
// passes the message on to the user interface. Returns whether the message is dealt with.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low) [0x004972f0]
void* AllocTrace_004972f0();
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00821880]
    void CheckDevice_0049c160();
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
class Options_00665480
{
public:
    // src: GUESS (confidence: low) [0x007909b0]
    void Refresh_0049c160(bool bInactive);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
struct FCriticalSection
{
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[6];
};
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0049b390]
    long* PushMessage1b_0049b390();
    char m_ac00[0x34];
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};
struct MessageHandlers_02895780
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];
class Input_00687920
{
public:
    // src: GUESS (confidence: low) [0x00687920]
    bool OnMessage(void* hWindow, unsigned int uiMessage, unsigned int uiParam, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x00687c40]
    bool OnMouseMessage(void* hWindow, unsigned int uiMessage, unsigned int uiParam, unsigned int uiFlags);
};
class UIManager_004d3970
{
public:
    Input_00687920* GetInput() { return (Input_00687920*)this; };
    char m_ac000[0x6d4];
    // src: GUESS (confidence: low)
    __forceinline bool HasKeys() const { return m_usKeys != 0; }
    unsigned short m_usKeys;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
struct EngineOwner_0076c1c0
{
    char m_pad000[0x938];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
struct Unk_00492d20
{
    // src: GUESS (confidence: high) [0x00492d20]
    void ClipToWindow_00492d20();
};
class Listener_0049c160
{
public:
    virtual void Unused00();
    virtual void Unused04();
    virtual void Unused08();
    virtual void Unused0c();
    virtual void Unused10();
    virtual bool OnMessage(int iWindow, int iMessage, int iWParam, int iLParam);  // src: GUESS (confidence: low)
};
class Window_0049d0d0
{
public:
    // src: GUESS (confidence: low) [0x0049c160]
    bool Dispatch(int iWindow, int iMessage, int iWParam, int iLParam);

    // src: GUESS (confidence: low)
    __forceinline bool KeepsMouse() const { return (m_uiFlags >> 3) & 1; }

    char m_pad000[0x6f0];
    Listener_0049c160* m_pkListener;  // src: GUESS (confidence: low)
    char m_ac6f4[0x244];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

bool Window_0049d0d0::Dispatch(int iWindow, int iMessage, int iWParam, int iLParam)
{
    if (iMessage == WM_CLOSE || (iMessage == WM_SYSKEYDOWN && iWParam == VK_F4))
    {
        AllocTrace_004972f0();
        return true;
    }

    if (iMessage == WM_ACTIVATEAPP)
    {
        if (iWParam)
            g_pkTextures_0044d0f0->CheckDevice_0049c160();
    }
    if (iMessage == WM_POWERBROADCAST)
    {
        if (iWParam == PBT_POWERSETTINGCHANGE)
        {
            switch (((const int*)iLParam)[5])
            {
            case 1:
                g_pkTextures_0044d0f0->CheckDevice_0049c160();
                break;
            }
        }
    }

    if (iMessage == WM_ACTIVATE || iMessage == WM_ACTIVATEAPP)
    {
        if (LOWORD(iWParam) == WA_INACTIVE)
            ClipCursor(0);
    }
    if (iMessage == WM_MOUSEMOVE)
    {
        if (KeepsMouse() && GetActiveWindow() == (HWND)iWindow)
            ((Unk_00492d20*)this)->ClipToWindow_00492d20();
    }
    if (iMessage == WM_ACTIVATE || iMessage == WM_ACTIVATEAPP)
    {
        Options_00665480& kOptions = g_kOptions_00665480;
        if (LOWORD(iWParam) == WA_INACTIVE)
            kOptions.Refresh_0049c160(true);
        else
            kOptions.Refresh_0049c160(false);
    }

    if (iMessage == WM_KEYUP)
    {
        if (iWParam == VK_SNAPSHOT)
        {
            char* pcMessage = (char*)g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iActive].PushMessage1b_0049b390();
            *(bool*)(pcMessage + 4) = g_pUI_004d3970->HasKeys();
            g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iActive].m_kLock.Leave();
            return true;
        }
    }
    else if (iMessage == WM_IME_SETCONTEXT)
        iLParam = 0;

    if (g_pUI_004d3970->GetInput()->OnMessage((void*)iWindow, iMessage, iWParam, iLParam))
        return true;
    if (g_pUI_004d3970->GetInput()->OnMouseMessage((void*)iWindow, iMessage, iWParam, iLParam))
        return true;
    if (m_pkListener && m_pkListener->OnMessage(iWindow, iMessage, iWParam, iLParam))
        return true;

    if (iMessage == WM_KEYDOWN)
    {
        if (iWParam == VK_F4 && (g_pUI_004d3970->m_usKeys & 2))
        {
            g_pEngineOwner_0076c1c0->m_uiFlags |= 1;
            return true;
        }
    }
    else if (iMessage == WM_ENDSESSION && iWParam == 1)
    {
        g_pEngineOwner_0076c1c0->m_uiFlags |= 1;
        return true;
    }
    return false;
}
