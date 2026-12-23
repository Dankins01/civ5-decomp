// Counts the processor cores through GetLogicalProcessorInformation.
#include <windows.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e0a0]
void* FireMalloc(size_t uiSize, const char* szFile, int iLine, int iPoolType, int iTag);

// src: GUESS (confidence: low) [0x0093b94c]
extern const char g_szFile_004927e0[];

// src: GUESS (confidence: low)
inline int CountCores(const SYSTEM_LOGICAL_PROCESSOR_INFORMATION* pInfo, unsigned int uiCount)
{
    int iCores = 0;
    while (uiCount != 0)
    {
        --uiCount;
        if (pInfo[uiCount].Relationship == RelationProcessorCore)
            ++iCores;
    }
    return iCores;
}

// src: GUESS (confidence: low) [0x004927e0]
int GetNumCores_004927e0()
{
    DWORD dwSize = 0;
    GetLogicalProcessorInformation(0, &dwSize);
    unsigned int uiCount = dwSize / sizeof(SYSTEM_LOGICAL_PROCESSOR_INFORMATION);
    SYSTEM_LOGICAL_PROCESSOR_INFORMATION* pInfo = (SYSTEM_LOGICAL_PROCESSOR_INFORMATION*)
        FireMalloc(dwSize, g_szFile_004927e0, 0x9f7, 0x15, 0);
    GetLogicalProcessorInformation(pInfo, &dwSize);
    int iCores = CountCores(pInfo, uiCount);
    FStringFree(pInfo);
    return iCores;
}
