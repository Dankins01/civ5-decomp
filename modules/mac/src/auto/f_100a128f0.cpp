#include "CvWorldBuilderMap.h"

// src: EXE 0x100a128f0
void CvWorldBuilderMap::Resize(unsigned int width, unsigned int height)
{
    if (height * width <= MaxMapSize && width && height)
    {
        m_kMapDesc.uiWidth = width;
        m_kMapDesc.uiHeight = height;
    }
}
