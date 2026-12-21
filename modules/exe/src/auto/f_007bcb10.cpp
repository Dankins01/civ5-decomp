// c5d-cflags: +/GS-
// Swaps a control's GDI font for one with the same settings and a new face name.
#include <windows.h>
#include <string.h>

// c5d-review: #pragma function(memset) keeps memset a call into the CRT, as in the original,
// instead of the compiler's inline version.
#pragma function(memset)

// src: GUESS (confidence: low)
class FontOwner_007bcb10
{
public:
    // src: GUESS (confidence: low) [0x007bcb10]
    void SetFontFace(const char* szFace);

    char m_pad000[0xac];
    // src: GUESS (confidence: low)
    HFONT m_hFont;                  // +0xac
};

void FontOwner_007bcb10::SetFontFace(const char* szFace)
{
    if (szFace != 0)
    {
        LOGFONTA kLogFont;
        memset(&kLogFont, 0, sizeof(kLogFont));
        GetObjectA(m_hFont, sizeof(kLogFont), &kLogFont);
        DeleteObject(m_hFont);
        m_hFont = 0;
        strncpy_s(kLogFont.lfFaceName, LF_FACESIZE, szFace, LF_FACESIZE);
        m_hFont = CreateFontIndirectA(&kLogFont);
    }
}
