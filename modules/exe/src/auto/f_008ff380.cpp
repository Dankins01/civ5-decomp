// strcmp that accepts null pointers and orders them first.

// src: GUESS (confidence: medium) [0x008ff380]
int CompareStrings_008ff380(const char* szA, const char* szB)
{
    if (!szA)
        return szB ? -1 : 0;
    if (!szB)
        return 1;
    while (*szA && *szB && *szA == *szB)
    {
        ++szA;
        ++szB;
    }
    return *szA - *szB;
}
