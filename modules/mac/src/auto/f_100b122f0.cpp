#include "FMemoryStream.h"

// src: EXE 0x100b122f0
bool FMemoryStream::AtEnd() const
{
    return m_pData >= m_pStop;
}
