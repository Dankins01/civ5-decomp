#pragma once

#include "ModDataEntry.h"

// src: EXE 0x100a239d0
class CvWorldBuilderMapModData
{
public:
    // src: SDK
    ModType m_kMapModData;
    // src: SDK
    ModType m_kPlotModData;

    // src: EXE 0x100a239d0
    ModDataEntry GetMapDataEntry();
    // src: EXE 0x100a239e0
    ModDataEntry GetPlotDataEntry(unsigned int plot);

private:
    // src: GUESS (confidence: high)
    unsigned int* data_;
};
