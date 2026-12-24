#include "FMemoryStream.h"

// src: EXE 0x100b12340
void FMemoryStream::Rewind()
{
    m_uiBytesRead = 0;
    m_uiPosition = 0;
    m_pData = m_pStart;
}
