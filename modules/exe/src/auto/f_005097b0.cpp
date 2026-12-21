// Marks every grid cell along the line from (x0, y0) to (x1, y1), using Bresenham's algorithm.
#include <stdlib.h>
#include <algorithm>

// Declared in full in f_00508820.cpp; only the method this file calls is listed. The one it calls
// is the linker's second copy of SetWrappedCell (0x00508820), at 0x00509580.
// src: GUESS (confidence: low)
struct GridBounds
{
    // src: GUESS (confidence: low) [0x00509580]
    void __thiscall SetWrappedCell_00509580(int x, int y);
};

// src: GUESS (confidence: low) [0x005097b0]
void MarkLine_005097b0(int x0, int y0, int x1, int y1, GridBounds* pGrid)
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
            pGrid->SetWrappedCell_00509580(y0, x);
        else
            pGrid->SetWrappedCell_00509580(x, y0);
        iError -= iDeltaY;
        if (iError < 0)
        {
            y0 += iStepY;
            iError += iDeltaX;
        }
    }
}
