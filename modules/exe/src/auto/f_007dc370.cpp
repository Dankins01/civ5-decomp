// Duplicates a C string into a new block from the FireWorks global operator new (folded
// into FireMalloc, 0x0045e0a0). Returns null if the allocation fails.

#include <string.h>

// src: GUESS (confidence: low) [0x007dc370]
char* DuplicateString_007dc370(const char* szSource)
{
    unsigned int uiLength = strlen(szSource);
    char* szCopy = static_cast<char*>(operator new(uiLength + 1));
    if (!szCopy)
        return 0;
    for (unsigned int i = 0; i < uiLength; ++i)
        szCopy[i] = szSource[i];
    szCopy[uiLength] = 0;
    return szCopy;
}
