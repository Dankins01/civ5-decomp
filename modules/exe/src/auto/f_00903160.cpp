// src: GUESS (confidence: low) [0x00915270]
void Report_00903160(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00a02760]
extern const char g_szCondition_00903160[];
// src: GUESS (confidence: low) [0x00a02770]
extern const char g_szNotTrue_00903160[];
// src: GUESS (confidence: low) [0x00a02780]
extern const char g_szFile_00903160[];

// src: GUESS (confidence: low)
struct Node_00903160 {
    int m_ai0[10];  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Instance_00903160 {
    int m_ai0[4];  // src: GUESS (confidence: low)
    int m_iBase;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00903160]
int GetMask_00903160(const Node_00903160* pkNode, const Instance_00903160* pkInstance, int iOutput)
{
    if (iOutput != 0)
    {
        Report_00903160(3, 57, g_szFile_00903160, 151, g_szNotTrue_00903160, g_szCondition_00903160);
        return 0;
    }
    return *(const int*)(pkNode->m_iOffset + pkInstance->m_iBase);
}
