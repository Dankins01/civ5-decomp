#include <windows.h>
#include <string.h>
// Clears the window back buffer's pixels to zero, then paints the window black.

// The window back buffer of f_007bba80, with the pixel pointer this function needs.
// src: GUESS (confidence: low)
class Win7bb {
public:
    int f0;
    int f4;
    int w;
    int h;
    int f16;
    HDC hdc;
    int f18;
    int f1c;
    // src: GUESS (confidence: low)
    unsigned char* m_pBits;    // +0x20

    // src: GUESS (confidence: medium) [0x007bba80]
    void PaintBlack();
    // src: GUESS (confidence: low) [0x007bbe60]
    void Clear();
};

// src: GUESS (confidence: low) [0x007bbe60]
void Win7bb::Clear()
{
    memset(m_pBits, 0, h * w);
    PaintBlack();
}
