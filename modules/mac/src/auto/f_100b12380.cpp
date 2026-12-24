#include "FMemoryStream.h"

// src: EXE 0x100b12380
unsigned int FMemoryStream::GetEOF() const
{
    return static_cast<unsigned int>(m_pStop - m_pStart);
}
