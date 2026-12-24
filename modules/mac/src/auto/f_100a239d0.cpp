#include "CvWorldBuilderMapModData.h"

// src: EXE 0x100a239d0
ModDataEntry CvWorldBuilderMapModData::GetMapDataEntry()
{
    return ModDataEntry(m_kMapModData, data_);
}
