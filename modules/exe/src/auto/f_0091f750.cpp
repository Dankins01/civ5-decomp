// src: GUESS (confidence: low) [0x00915270]
void Report_0091f750(int iKind, int iModule, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009fe7d8]
extern const char g_szMismatch_0091f750[];
// src: GUESS (confidence: low) [0x009fe820]
extern const char g_szFile_0091f750[];

// src: GUESS (confidence: low) [0x0091f750]
bool VersionsMatch_0091f750(int iMajor, int iMinor, int iBuild, int iCustom)
{
    if (iMajor == 2 && iMinor == 8 && iBuild == 21 && iCustom == 0)
        return true;
    Report_0091f750(2, 47, g_szFile_0091f750, 54, g_szMismatch_0091f750, 2, 8, 21, 0, iMajor, iMinor, iBuild, iCustom);
    return false;
}
