// c5d-cflags: -/EHsc -/GL +/GS-
// Prepares the font for typing in languages that need an input method: makes the Windows font, a small bitmap to draw one
// character at a time into, and the textures that keep the characters already drawn.
#include <windows.h>
#include <stdio.h>
#include <string.h>

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class TextureData_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();

    char m_ac000[0x328];
};
// src: GUESS (confidence: low)
class Renderer_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_0058cc30* pData);
    // src: GUESS (confidence: low) [0x00823180]
    int CreateState(int iKind, int iMode, int i2, int i3);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0058cc30* g_pRenderer_0058cc30;

// src: GUESS (confidence: low)
class Shader_007e3ed0
{
public:
    // src: GUESS (confidence: low) [0x007e3ed0]
    Shader_007e3ed0();

    int m_ai00[12];
};

// One place in the texture that can hold a character.
// src: GUESS (confidence: low)
struct Glyph_004d8210
{
    int m_ai00[11];
    bool m_bFree;     // +0x2c, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Glyph_004d8210() {}
};

// src: GUESS (confidence: low)
class Surface_004d7fa0
{
public:
    // src: GUESS (confidence: low) [0x004d8210]
    void Create(const wchar_t* szFont, int iWidth, int iHeight);
    // src: GUESS (confidence: low) [0x004d7fa0]
    void Release();

    wchar_t m_szFont[0x100];       // src: GUESS (confidence: low)
    int m_iFontWidth;              // +0x200, src: GUESS (confidence: low)
    int m_iFontHeight;             // +0x204, src: GUESS (confidence: low)
    HDC m_hDC;                     // +0x208, src: GUESS (confidence: low)
    HFONT m_hFont;                 // +0x20c, src: GUESS (confidence: low)
    DWORD m_uiLanguageInfo;        // +0x210, src: GUESS (confidence: low)
    TEXTMETRICW m_kMetrics;        // +0x214, src: GUESS (confidence: low)
    HBITMAP m_hBitmap;             // +0x250, src: GUESS (confidence: low)
    void* m_pBits;                 // +0x254, src: GUESS (confidence: low)
    unsigned char* m_pucFirst;     // +0x258, src: GUESS (confidence: low)
    unsigned char* m_pucSecond;    // +0x25c, src: GUESS (confidence: low)
    int m_iCellWidth;              // +0x260, src: GUESS (confidence: low)
    int m_iCellHeight;             // +0x264, src: GUESS (confidence: low)
    int m_iColumns;                // +0x268, src: GUESS (confidence: low)
    int m_iRows;                   // +0x26c, src: GUESS (confidence: low)
    int m_iTextureWidth;           // +0x270, src: GUESS (confidence: low)
    int m_iTextureHeight;          // +0x274, src: GUESS (confidence: low)
    Glyph_004d8210* m_pkGlyphs;    // +0x278, src: GUESS (confidence: low)
    int* m_piGlyphOfCharacter;     // +0x27c, src: GUESS (confidence: low)
    int m_i280;                    // src: GUESS (confidence: low)
    int m_iGlyphs;                 // +0x284, src: GUESS (confidence: low)
    int m_i288;                    // src: GUESS (confidence: low)
    Shader_007e3ed0* m_pkShader;   // +0x28c, src: GUESS (confidence: low)
    int m_iTexture;                // +0x290, src: GUESS (confidence: low)
    int m_iCopy;                   // +0x294, src: GUESS (confidence: low)
    int m_iState;                  // +0x298, src: GUESS (confidence: low)
};

void Surface_004d7fa0::Create(const wchar_t* szFont, int iWidth, int iHeight)
{
    Release();
    wcscpy(m_szFont, szFont);
    m_iFontWidth = iWidth;
    m_iFontHeight = iHeight;
    m_hDC = CreateCompatibleDC(0);
    SetMapMode(m_hDC, MM_TEXT);

    LOGFONTW kFont;
    memset(&kFont, 0, sizeof(kFont));
    kFont.lfWidth = iWidth;
    kFont.lfHeight = iHeight;
    kFont.lfCharSet = DEFAULT_CHARSET;
    kFont.lfQuality = PROOF_QUALITY;
    kFont.lfPitchAndFamily = DEFAULT_PITCH;
    memcpy(kFont.lfFaceName, szFont, wcslen(szFont) * 2 + 2);
    m_hFont = CreateFontIndirectW(&kFont);
    SelectObject(m_hDC, m_hFont);
    m_uiLanguageInfo = GetFontLanguageInfo(m_hDC);
    GetTextMetricsW(m_hDC, &m_kMetrics);

    m_iCellWidth = m_kMetrics.tmMaxCharWidth;
    m_iCellHeight = m_kMetrics.tmHeight + 1;
    m_iCellWidth += m_iCellWidth & 1;
    m_iCellHeight += m_iCellHeight & 1;
    const int iInfoSize = sizeof(BITMAPINFOHEADER) + m_iCellWidth * m_iCellHeight * 4;
    BITMAPINFO* pkInfo = (BITMAPINFO*)new char[iInfoSize];
    memset(pkInfo, 0, iInfoSize);
    pkInfo->bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    pkInfo->bmiHeader.biWidth = m_iCellWidth;
    pkInfo->bmiHeader.biHeight = -m_iCellHeight;
    pkInfo->bmiHeader.biPlanes = 1;
    pkInfo->bmiHeader.biCompression = BI_RGB;
    pkInfo->bmiHeader.biBitCount = 32;
    m_hBitmap = CreateDIBSection(m_hDC, pkInfo, DIB_RGB_COLORS, &m_pBits, 0, 0);
    FStringFree(pkInfo);
    SelectObject(m_hDC, m_hBitmap);

    m_pucFirst = new unsigned char[m_iCellWidth * m_iCellHeight];
    m_pucSecond = new unsigned char[m_iCellWidth * m_iCellHeight];
    m_iColumns = 2048 / m_iCellWidth;
    m_iRows = 2048 / m_iCellHeight;
    m_iTextureWidth = m_iColumns * m_iCellWidth;
    m_iTextureHeight = m_iRows * m_iCellHeight;
    m_iGlyphs = m_iColumns * m_iRows;
    m_pkGlyphs = new Glyph_004d8210[m_iGlyphs];
    m_piGlyphOfCharacter = new int[0x10000];
    for (int i = 0; i < 0x10000; ++i)
        m_piGlyphOfCharacter[i] = -1;
    memset(m_pkGlyphs, 0, m_iGlyphs * sizeof(Glyph_004d8210));
    for (int i = 0; i < m_iGlyphs; ++i)
        m_pkGlyphs[i].m_bFree = true;
    m_i280 = 0;
    m_i288 = 0;

    TextureData_0058cc30 kData(0x3d, 0, m_iTextureWidth, m_iTextureHeight, 1, 1, 0, 0, 0);
    m_iTexture = g_pRenderer_0058cc30->CreateTexture(&kData);
    m_iCopy = g_pRenderer_0058cc30->CreateTexture(&kData);
    m_pkShader = new (1, ".\\App\\Graphics\\FGXIMEFont.cpp", 0xba, 0x13, 0) Shader_007e3ed0;
    m_iState = g_pRenderer_0058cc30->CreateState(0, 0x1000, 0x100000, 0);

    char szText[0x200];
    sprintf(szText, "FONT %ix%i -> %ix%i\n", iWidth, iHeight, m_iCellWidth, m_iCellHeight);
    OutputDebugStringA(szText);
}
