// c5d-cflags: -/GL
// Reads the string as a whole number in the given base (2 to 36): skips spaces, takes a sign and, if asked,
// a leading "0x", and stops at the first character that isn't a digit of the base.
extern "C"
{
__declspec(dllimport) int __cdecl isdigit(int);
__declspec(dllimport) int __cdecl isalpha(int);
__declspec(dllimport) int __cdecl toupper(int);
__declspec(dllimport) int __cdecl isspace(int);
}

// src: GUESS (confidence: low)
__forceinline bool IsDigit_00460160(char c) { return isdigit((unsigned char)c) != 0; }

// src: GUESS (confidence: low)
class String_00460160
{
public:
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bHexPrefix) const;

    char* m_pszData;
};

int String_00460160::ToInt(int iBase, bool bHexPrefix) const
{
    int iResult = 0;
    if (iBase >= 2 && iBase <= 36)
    {
        const char* szText = m_pszData;
        while (*szText && isspace((unsigned char)*szText))
            ++szText;

        const char* szSign;
        if (*szText && (*szText == '-' || *szText == '+'))
        {
            szSign = szText;
            ++szText;
        }
        else
        {
            szSign = 0;
        }

        if (bHexPrefix && szText[0] == '0' && szText[1] == 'x')
        {
            iBase = 16;
            szText += 2;
        }

        bool bStop = false;
        while (*szText && !bStop)
        {
            int iDigit = iBase;
            if (IsDigit_00460160(*szText))
                iDigit = *szText - '0';
            else if (isalpha((unsigned char)*szText))
                iDigit = toupper((unsigned char)*szText) - ('A' - 10);
            if (iDigit < iBase)
                iResult = iResult * iBase + iDigit;
            else
                bStop = true;
            ++szText;
        }

        if (szSign && *szSign == '-')
            iResult = -iResult;
    }
    return iResult;
}
