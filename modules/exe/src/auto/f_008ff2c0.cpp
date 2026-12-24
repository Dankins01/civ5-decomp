// Compares two names without regard to case. Two null pointers are equal too.

// src: GUESS (confidence: low)
static __forceinline char ToLower_008ff2c0(char c)
{
    if (c >= 'A' && c <= 'Z')
        c += 'a' - 'A';
    return c;
}

// src: GUESS (confidence: medium) [0x008ff2c0]
bool StringsAreEqualLowercase_008ff2c0(const char* szA, const char* szB)
{
    if (szA && szB)
    {
        while (*szA && *szB)
        {
            if (ToLower_008ff2c0(*szA) != ToLower_008ff2c0(*szB))
                break;
            ++szA;
            ++szB;
        }
        return *szA == *szB;
    }
    return szA == szB;
}
