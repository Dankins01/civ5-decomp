// Writes a description of a message into a buffer.
#include <stdio.h>

// src: GUESS (confidence: low)
struct Names_007beb40
{
    // src: GUESS (confidence: low) [0x007d3750]
    const char* GetName(int iIndex);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Names_007beb40* g_pNames_007beb40;
// src: GUESS (confidence: low) [0x02c63db8]
extern int g_iType_007beb40;
// src: GUESS (confidence: low) [0x009befd4]
extern const char g_szFormat_007beb40[];

// src: GUESS (confidence: low)
struct Message_007beb40
{
    char m_pad00[0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;

    // src: GUESS (confidence: low) [0x007beb40]
    void Describe(char* szBuffer, unsigned int uiSize);
};

void Message_007beb40::Describe(char* szBuffer, unsigned int uiSize)
{
    sprintf_s(szBuffer, uiSize, g_szFormat_007beb40, m_iValue, g_iType_007beb40 + 1, g_pNames_007beb40->GetName(1));
}
