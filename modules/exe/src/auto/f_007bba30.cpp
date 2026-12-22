// Frees an offscreen GDI surface: its bitmap, its pixel buffer and its device context, and clears
// its size.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class GdiSurface_007bba30
{
public:
    // src: GUESS (confidence: low) [0x007bba30]
    void Release();

    int m_ai00[2];           // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iHeight;           // +0x08
    // src: GUESS (confidence: low)
    int m_iWidth;            // +0x0c
    // src: GUESS (confidence: low)
    void* m_pPixels;         // +0x10
    // src: GUESS (confidence: low)
    HDC m_hDC;               // +0x14
    // src: GUESS (confidence: low)
    HBITMAP m_hBitmap;       // +0x18
    // src: GUESS (confidence: low)
    void* m_pOldObject;      // +0x1c
    // src: GUESS (confidence: low)
    void* m_pBits;           // +0x20
};

void GdiSurface_007bba30::Release()
{
    if (m_hBitmap)
    {
        DeleteObject(m_hBitmap);
        m_hBitmap = NULL;
        m_pBits = NULL;
    }
    m_pOldObject = NULL;
    if (m_pPixels)
    {
        FStringFree(m_pPixels);
        m_pPixels = NULL;
    }
    if (m_hDC)
    {
        DeleteDC(m_hDC);
        m_hDC = NULL;
    }
    m_iHeight = 0;
    m_iWidth = 0;
}