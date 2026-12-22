#include <stddef.h>

// Finds the file name in a path: the part after the last slash of either kind. Gives its length
// too; a path that ends in a slash has none.
// src: GUESS (confidence: low) [0x004d6830]
const wchar_t* FindFileName_004d6830(const wchar_t* pszPath, size_t nLength, size_t* pnNameLength)
{
    *pnNameLength = nLength;
    const wchar_t* pszName = pszPath;
    if (pszPath && nLength)
    {
        for (size_t i = 0; i < nLength; ++i)
        {
            wchar_t c = pszPath[i];
            if (c == L'\\' || c == L'/')
            {
                size_t iNext = i + 1;
                if (iNext >= nLength)
                {
                    pszName = 0;
                    *pnNameLength = 0;
                    break;
                }
                pszName = pszPath + iNext;
                *pnNameLength = nLength - iNext;
            }
        }
    }
    return pszName;
}
