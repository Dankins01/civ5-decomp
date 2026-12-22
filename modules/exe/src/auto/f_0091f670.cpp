// src: GUESS (confidence: low) [0x00915270]
void Report_0091f670(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00a124ec]
extern const char g_szCondition_0091f670[];
// src: GUESS (confidence: low) [0x00a1250c]
extern const char g_szNotTrue_0091f670[];
// src: GUESS (confidence: low) [0x00a1251c]
extern const char g_szFile_0091f670[];

// src: GUESS (confidence: low)
struct Node_0091f670 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iChildren;  // src: GUESS (confidence: low)
    int m_ai8[4];  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091f670]
int GetChildCount_0091f670(const Node_0091f670* pkNode)
{
    if (pkNode->m_iType < 3)
    {
        Report_0091f670(3, 26, g_szFile_0091f670, 461, g_szNotTrue_0091f670, g_szCondition_0091f670);
        return -1;
    }
    return pkNode->m_iChildren;
}
