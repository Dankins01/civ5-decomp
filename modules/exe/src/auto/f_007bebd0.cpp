// Writes a description of a message into a buffer.
#include <stdio.h>

// src: GUESS (confidence: low)
struct Names_007bebd0
{
    // src: GUESS (confidence: low) [0x007d3750]
    const char* GetName(int iIndex);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Names_007bebd0* g_pNames_007bebd0;
// src: GUESS (confidence: low) [0x02c63de0]
extern int g_iType_007bebd0;
// src: GUESS (confidence: low) [0x009bf058]
extern const char g_szFormat_007bebd0[];

// src: GUESS (confidence: low)
struct Message_007bebd0
{
    char m_pad00[0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;

    // src: GUESS (confidence: low) [0x007bebd0]
    void Describe(char* szBuffer, unsigned int uiSize);
};

void Message_007bebd0::Describe(char* szBuffer, unsigned int uiSize)
{
    sprintf_s(szBuffer, uiSize, g_szFormat_007bebd0, m_iValue, g_iType_007bebd0 + 1, g_pNames_007bebd0->GetName(1));
}
