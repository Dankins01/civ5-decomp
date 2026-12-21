// Resets a timed text display: its timings and counters, the time it started, and the default
// GUI font at 8 points.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class TextDisplay_007bccb0
{
public:
    // src: GUESS (confidence: low) [0x007bccb0]
    int Init();
    // src: GUESS (confidence: medium) [0x007bcb90]
    void SetFontPointSize(int iPoints);

    char m_pad000[0x4c];
    int m_i4c;              // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iDurationMs;      // +0x50
    int m_i54;              // src: GUESS (confidence: low)
    int m_i58;              // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    DWORD m_dwStartTime;    // +0x5c
    int m_i60;              // src: GUESS (confidence: low)
    int m_i64;              // src: GUESS (confidence: low)
    int m_i68;              // src: GUESS (confidence: low)
    char m_pad06c[0xac - 0x6c];
    // src: GUESS (confidence: low)
    HFONT m_hFont;          // +0xac
    char m_pad0b0[4];
    // src: GUESS (confidence: low)
    float m_fFade;          // +0xb4
};

int TextDisplay_007bccb0::Init()
{
    m_i60 = 0;
    m_iDurationMs = 2000;
    m_i54 = 7;
    m_i58 = 7;
    m_dwStartTime = 0;
    m_i4c = 0;
    m_dwStartTime = GetTickCount();
    m_i64 = 0;
    m_i68 = 0;
    m_fFade = 0.0f;
    m_hFont = (HFONT)GetStockObject(DEFAULT_GUI_FONT);
    if (m_hFont)
        SetFontPointSize(8);
    return 0;
}