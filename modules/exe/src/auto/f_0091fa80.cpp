// src: GUESS (confidence: low) [0x00915270]
void Report_0091fa80(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x00a0cfe4]
extern const char g_szName_0091fa80[];
// src: GUESS (confidence: low) [0x00a0cff0]
extern const char g_szNull_0091fa80[];
// src: GUESS (confidence: low) [0x00a0d010]
extern const char g_szFile_0091fa80[];

// src: GUESS (confidence: low)
struct Instance_0091fa80 {
    int m_ai0[2];  // src: GUESS (confidence: low)
    int m_iUserData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091fa80]
int GetUserData_0091fa80(const Instance_0091fa80* pkInstance)
{
    if (!pkInstance)
    {
        Report_0091fa80(3, 57, g_szFile_0091fa80, 225, g_szNull_0091fa80, g_szName_0091fa80);
        return 0;
    }
    return pkInstance->m_iUserData;
}
