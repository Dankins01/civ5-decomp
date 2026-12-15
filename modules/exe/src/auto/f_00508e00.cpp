// Marks every grid cell along the line from (x0, y0) to (x1, y1), using Bresenham's algorithm.
#include <stdlib.h>
#include <algorithm>

// Declared in full in f_00508820.cpp; only the method this file calls is listed.
// src: GUESS (confidence: low)
struct GridBounds
{
    void __thiscall SetWrappedCell(int x, int y);
};

// src: GUESS (confidence: low) [0x00508e00]
void MarkLine_00508e00(int x0, int y0, int x1, int y1, GridBounds* pGrid)
{
    const bool bSteep = abs(y1 - y0) > abs(x1 - x0);
    if (bSteep)
    {
        std::swap(x0, y0);
        std::swap(x1, y1);
    }
    if (x0 > x1)
    {
        std::swap(x0, x1);
        std::swap(y0, y1);
    }

    const int iDeltaX = x1 - x0;
    const int iDeltaY = abs(y1 - y0);
    int iError = iDeltaX / 2;
    const int iStepY = y0 < y1 ? 1 : -1;
    for (int x = x0; x != x1 + 1; ++x)
    {
        if (bSteep)
            pGrid->SetWrappedCell(y0, x);
        else
            pGrid->SetWrappedCell(x, y0);
        iError -= iDeltaY;
        if (iError < 0)
        {
            y0 += iStepY;
            iError += iDeltaX;
        }
    }
}
