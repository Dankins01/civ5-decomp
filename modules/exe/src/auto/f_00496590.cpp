// c5d-cflags: -/EHsc -/GL
// Sets the window's cursors up: loads the usual two and those that the database lists, shows the first, and asks
// Windows to say when the monitor is switched on or off.
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0600
#include <windows.h>
#include "Database/Connection.h"
#include "Database/Results.h"
#undef LoadCursor
// src: GUESS (confidence: low) [0x009c7c78]
extern const GUID g_kMonitorPower_009c7c78;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x006884b0]
    void Open();
    // src: GUESS (confidence: low) [0x0067cca0]
    bool LoadCursor(const char* szFile, unsigned int uiCursor);
    // src: GUESS (confidence: low) [0x00686250]
    unsigned int SetCursorType(unsigned int uiCursor);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class CursorWindow_00494d50
{
public:
    // src: GUESS (confidence: low) [0x00496590]
    int Open();
    // src: GUESS (confidence: low) [0x00494d50]
    void UpdateCursorClip();
    char m_ac000[0xa4];  // src: GUESS (confidence: low)
    HWND m_hWnd;  // src: GUESS (confidence: low)
    char m_ac0a8[0x944 - 0xa8];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};

int CursorWindow_00494d50::Open()
{
    g_pUI_004d3970->Open();
    g_pUI_004d3970->LoadCursor("Assets/UI/Cursors/Pointer.ani", 0);
    g_pUI_004d3970->LoadCursor("Assets/UI/Cursors/Dinosaur.ani", 1);
    unsigned int uiCursor = 0;
    Database::Results kCursors(0);
    if (m_kDatabase.Execute(kCursors, "SELECT CursorPath from Cursors", -1))
    {
        while (kCursors.Step())
        {
            const char* szPath = kCursors.GetText(0);
            g_pUI_004d3970->LoadCursor(szPath, uiCursor);
            ++uiCursor;
        }
    }
    g_pUI_004d3970->SetCursorType(0);
    UpdateCursorClip();
    RegisterPowerSettingNotification(m_hWnd, &g_kMonitorPower_009c7c78, 0);
    return 1;
}
