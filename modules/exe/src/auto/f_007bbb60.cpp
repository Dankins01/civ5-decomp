// c5d-cflags: -/EHsc -/GL
// Makes the canvas' bitmap: an upside-up device-independent bitmap of its size, with a palette whose
// first 129 colours are black and the rest white.
#include <string.h>
#include <windows.h>

// src: GUESS (confidence: low)
struct BitmapInfo_007bbb60
{
    // src: GUESS (confidence: low)
    BITMAPINFOHEADER bmiHeader;
    // src: GUESS (confidence: low)
    RGBQUAD bmiColors[257];
};

// src: GUESS (confidence: low)
class Canvas_007bbb60
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Destroy();

    // src: GUESS (confidence: low) [0x007bbb60]
    HRESULT CreateBitmap(WORD usBits);

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    BitmapInfo_007bbb60* m_pInfo;
    // src: GUESS (confidence: low)
    HDC m_hDC;
    // src: GUESS (confidence: low)
    HBITMAP m_hBitmap;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    void* m_pBits;
};

HRESULT Canvas_007bbb60::CreateBitmap(WORD usBits)
{
    m_pInfo = (BitmapInfo_007bbb60*)new char[sizeof(BitmapInfo_007bbb60)];
    if (!m_pInfo)
    {
        Destroy();
        return E_OUTOFMEMORY;
    }
    memset(m_pInfo, 0, sizeof(BitmapInfo_007bbb60));
    m_pInfo->bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    m_pInfo->bmiHeader.biWidth = m_iWidth;
    m_pInfo->bmiHeader.biHeight = -m_iHeight;
    m_pInfo->bmiHeader.biPlanes = 1;
    m_pInfo->bmiHeader.biBitCount = usBits;
    m_pInfo->bmiHeader.biCompression = BI_RGB;
    m_pInfo->bmiHeader.biSizeImage = m_pInfo->bmiHeader.biBitCount * m_iHeight * m_iWidth / 8;
    m_pInfo->bmiHeader.biXPelsPerMeter = 3200;
    m_pInfo->bmiHeader.biYPelsPerMeter = 3200;
    m_pInfo->bmiHeader.biClrUsed = 256;
    m_pInfo->bmiHeader.biClrImportant = 256;
    for (int i = 0; i < 256; ++i)
    {
        BYTE ucShade = i > 128 ? 0xff : 0;
        m_pInfo->bmiColors[i].rgbRed = ucShade;
        m_pInfo->bmiColors[i].rgbGreen = ucShade;
        m_pInfo->bmiColors[i].rgbBlue = ucShade;
        m_pInfo->bmiColors[i].rgbReserved = 0;
    }
    m_hBitmap = CreateDIBSection(m_hDC, (BITMAPINFO*)m_pInfo, DIB_RGB_COLORS, &m_pBits, 0, 0);
    if (!m_hBitmap)
    {
        Destroy();
        return E_FAIL;
    }
    return S_OK;
}
