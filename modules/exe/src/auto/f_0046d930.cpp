// True if a path has no directory part (contains neither '\\' nor '/').
#include <string.h>

// src: GUESS (confidence: low)
static inline bool HasPathSeparator_0046d930(const char* szPath)
{
    return strchr(szPath, '\\') != NULL || strchr(szPath, '/') != NULL;
}

// src: GUESS (confidence: low) [0x0046d930]
bool IsBareFileName_0046d930(const char* szPath)
{
    return !HasPathSeparator_0046d930(szPath);
}
