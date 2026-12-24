// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts a letter that has not been used before into the font's two textures: its shape, and the shadow around it.
#include <stddef.h>
#include <string.h>

// src: SDK
struct tagRECT;
// src: SDK
extern "C" __declspec(dllimport) int __stdcall ExtTextOutW(void* hDevice, int iX, int iY, unsigned int uiOptions, const tagRECT* pkRect,
    const wchar_t* szText, unsigned int uiLength, const int* piWidths);

// src: GUESS (confidence: low)
struct Box_004d7610
{
    int m_iLeft;
    int m_iTop;
    int m_iRight;
    int m_iBottom;
};
// src: GUESS (confidence: low)
class Queue_004d7610
{
public:
    // src: GUESS (confidence: low) [0x00833bc0]
    int UpdateTexture(int iTexture, int iLevel, Box_004d7610 kBox, const void* pData, unsigned int uiPitch, int iSlices, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};
// src: GUESS (confidence: low)
struct Letter_004d7610
{
    int m_i00;
    int m_iWidth;                   // +0x04
    int m_ai08[9];
    bool m_bDrawn;                  // +0x2c
};
// src: GUESS (confidence: low)
class Font_004d7610
{
public:
    // src: GUESS (confidence: low) [0x00004d7610]
    void AddLetter(Queue_004d7610* pkQueue, wchar_t usLetter);

    char m_ac000[0x208];
    void* m_hDevice;                // +0x208
    char m_ac20c[0x48];
    unsigned char* m_pucPicture;    // +0x254
    unsigned char* m_pucShape;
    unsigned char* m_pucShadow;     // +0x25c
    int m_iCellWidth;               // +0x260
    int m_iCellHeight;
    int m_iColumns;                 // +0x268
    int m_ai26c[3];
    Letter_004d7610* m_pkLetters;         // +0x278
    int* m_piNumbers;               // +0x27c
    int m_ai280[4];
    int m_iShapeTexture;            // +0x290
    int m_iShadowTexture;
};

void Font_004d7610::AddLetter(Queue_004d7610* pkQueue, wchar_t usLetter)
{
    const int iLetter = m_piNumbers[usLetter];
    bool& bDrawn = m_pkLetters[iLetter].m_bDrawn;
    if (!bDrawn)
    {
        bDrawn = true;
        memset(m_pucPicture, 0xff, m_iCellHeight * m_iCellWidth * 4);
        wchar_t acText[2];
        acText[0] = usLetter;
        acText[1] = 0;
        ExtTextOutW(m_hDevice, 0, 1, 0x12, NULL, acText, 1, NULL);

        const int iWidth = m_pkLetters[iLetter].m_iWidth;
        for (int y = 0; y < m_iCellHeight; ++y)
        {
            for (int x = 0; x < iWidth; ++x)
                m_pucShape[y * iWidth + x] = m_pucPicture[(y * m_iCellWidth + x) * 4 + 1];
        }
        memset(m_pucShadow, 0xff, m_iCellHeight * m_iCellWidth);
        for (int y = 0; y < m_iCellHeight - 1; ++y)
        {
            for (int x = 0; x < iWidth - 1; ++x)
            {
                const unsigned int uiSum = 255 * 5 - (m_pucShape[y * iWidth + x + 1] + m_pucShape[(y + 1) * iWidth + x]) * 2
                    - m_pucShape[(y + 1) * iWidth + x + 1];
                m_pucShadow[y * iWidth + x] = (unsigned char)(255 - uiSum / 10);
            }
        }

        const int iRow = iLetter / m_iColumns;
        const int iColumn = iLetter % m_iColumns;
        Box_004d7610 kBox;
        kBox.m_iLeft = iColumn * m_iCellWidth;
        kBox.m_iTop = iRow * m_iCellHeight;
        kBox.m_iRight = kBox.m_iLeft + iWidth;
        kBox.m_iBottom = kBox.m_iTop + m_iCellHeight;
        pkQueue->Enqueue(pkQueue->UpdateTexture(m_iShapeTexture, 0, kBox, m_pucShape, iWidth, 1, m_iCellHeight * iWidth));
        pkQueue->Enqueue(pkQueue->UpdateTexture(m_iShadowTexture, 0, kBox, m_pucShadow, iWidth, 1, m_iCellHeight * iWidth));
    }
}
