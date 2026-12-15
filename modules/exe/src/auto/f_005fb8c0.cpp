#include <stdlib.h>

// src: GUESS (confidence: low)
struct ByteGrid_005fb8c0
{
    void Set(int iX, int iY)
    {
        if (iX >= 0 && iY >= 0 && iX < m_iWidth && iY < m_iHeight)
            m_pData[m_iWidth * iY + iX] = m_ucValue;
    }

    // src: GUESS (confidence: low)
    unsigned char m_ucValue;        // +0x00: the value drawn
    // src: GUESS (confidence: low)
    unsigned char* m_pData;         // +0x04
    // src: GUESS (confidence: low)
    int m_iWidth;                   // +0x08
    // src: GUESS (confidence: low)
    int m_iHeight;                  // +0x0c
};

// Draws a line from (iX0, iY0) to (iX1, iY1) into the grid (Bresenham).
// src: GUESS (confidence: low) [0x005fb8c0]
void DrawLine_005fb8c0(int iX0, int iY0, int iX1, int iY1, ByteGrid_005fb8c0* pGrid)
{
    int iAbsX = abs(iX1 - iX0);
    int iAbsY = abs(iY1 - iY0);
    bool bSteep = iAbsY > iAbsX;
    int iTemp;
    if (bSteep)
    {
        iTemp = iX0; iX0 = iY0; iY0 = iTemp;
        iTemp = iX1; iX1 = iY1; iY1 = iTemp;
    }
    if (iX0 > iX1)
    {
        iTemp = iX0; iX0 = iX1; iX1 = iTemp;
        iTemp = iY0; iY0 = iY1; iY1 = iTemp;
    }
    int iDeltaX = iX1 - iX0;
    int iDeltaY = abs(iY1 - iY0);
    int iError = iDeltaX / 2;
    int iStepY = (iY0 < iY1) ? 1 : -1;
    int iY = iY0;
    ++iX1;
    for (int iX = iX0; iX != iX1; ++iX)
    {
        if (bSteep)
            pGrid->Set(iY, iX);
        else
            pGrid->Set(iX, iY);
        iError -= iDeltaY;
        if (iError < 0)
        {
            iY += iStepY;
            iError += iDeltaX;
        }
    }
}
