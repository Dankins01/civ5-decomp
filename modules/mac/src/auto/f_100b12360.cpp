#include "FMemoryStream.h"

// src: EXE 0x100b12360
void FMemoryStream::Truncate()
{
    m_pStop = m_pStart;
    m_pData = m_pStart;
    m_uiBytesRead = 0;
    m_uiPosition = 0;
}
