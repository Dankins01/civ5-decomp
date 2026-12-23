#include "CvWorldBuilderMapModData.h"

// src: EXE 0x100a239e0
ModDataEntry CvWorldBuilderMapModData::GetPlotDataEntry(unsigned int plot)
{
    unsigned int offset = m_kMapModData.fieldCount_ + plot * m_kPlotModData.fieldCount_;
    return ModDataEntry(m_kPlotModData, data_ + offset);
}
