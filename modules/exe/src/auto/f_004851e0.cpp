// The cell as a float; false when it is missing or empty.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct StringGrid_00485160
{
    // src: GUESS (confidence: low) [0x00485160]
    const char* GetString(unsigned int uiRow, unsigned int uiColumn) const;
    // src: GUESS (confidence: low)
    bool IsValid(unsigned int uiRow, unsigned int uiColumn) const
    {
        return uiRow < m_usNumRows && uiColumn < m_usNumColumns;
    }
    // src: GUESS (confidence: low) [0x004851e0]
    bool GetFloat(unsigned int uiRow, unsigned int uiColumn, float* pfValue) const;

    // src: GUESS (confidence: low)
    bool m_bNullIfMissing;
    char m_pad01[1];
    // src: GUESS (confidence: low)
    unsigned short m_usNumRows;
    // src: GUESS (confidence: low)
    unsigned short m_usNumColumns;
};

bool StringGrid_00485160::GetFloat(unsigned int uiRow, unsigned int uiColumn, float* pfValue) const
{
    if (IsValid(uiRow, uiColumn))
    {
        const char* psz = GetString(uiRow, uiColumn);
        if (psz && *psz)
        {
            *pfValue = (float)atof(psz);
            return true;
        }
    }
    return false;
}
