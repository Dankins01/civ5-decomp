// Whether a command line has the given option: the name must follow a dash, a space or an
// equals sign, and be followed by a space, an equals sign or a line break.
#include <string.h>

// src: GUESS (confidence: medium) [0x007dc290]
bool HasCommandLineOption_007dc290(const char* szCommandLine, const char* szOption)
{
    if (!szCommandLine || !szOption)
        return false;

    int iLineLength = strlen(szCommandLine);
    int iOptionLength = strlen(szOption);
    if (iLineLength >= iOptionLength)
    {
        int iCount = iLineLength - iOptionLength + 1;
        for (int i = 0; i < iCount; ++i)
        {
            if (_strnicmp(szOption, szCommandLine + i, iOptionLength) == 0 && i > 0)
            {
                char cBefore = szCommandLine[i - 1];
                if ((cBefore == '-' || cBefore == ' ' || cBefore == '=') && i + iOptionLength < iLineLength)
                {
                    char cAfter = szCommandLine[i + iOptionLength];
                    if (cAfter == ' ' || cAfter == '=')
                        return true;
                    if (i + iOptionLength + 1 < iLineLength && cAfter == '\r'
                        && szCommandLine[i + iOptionLength + 1] == '\n')
                        return true;
                }
            }
        }
    }
    return false;
}
