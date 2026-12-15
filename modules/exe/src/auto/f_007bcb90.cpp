// c5d-cflags: +/GS-
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
class FontOwner_007bcb90
{
public:
    // Recreates the font at the given point size (at 96 dpi), keeping its other attributes.
    // src: GUESS (confidence: medium) [0x007bcb90]
    void SetFontPointSize(int iPoints);

    char m_pad000[0xac];
    // src: GUESS (confidence: low)
    HFONT m_hFont;              // +0xac
};

void FontOwner_007bcb90::SetFontPointSize(int iPoints)
{
    LOGFONTA kLogFont;
    memset(&kLogFont, 0, sizeof(kLogFont));
    GetObjectA(m_hFont, sizeof(kLogFont), &kLogFont);
    DeleteObject(m_hFont);
    m_hFont = NULL;
    kLogFont.lfHeight = -MulDiv(iPoints, 96, 72);
    m_hFont = CreateFontIndirectA(&kLogFont);
}
