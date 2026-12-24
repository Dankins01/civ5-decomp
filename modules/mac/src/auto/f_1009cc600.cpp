#include "DatabaseResults.h"

// src: GUESS 0x100b88aba (confidence: high)
extern const char gAllColumns[] = "*";

// src: EXE 0x1009cc600
const char* Database::Results::GetColumns() const
{
    return m_szColumns ? m_szColumns : gAllColumns;
}
