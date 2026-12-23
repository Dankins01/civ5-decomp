// c5d-cflags: -/GL
// Reads the string as a number in the given base (2 to 36), with digits after the point.
extern "C"
{
__declspec(dllimport) int __cdecl isdigit(int);
__declspec(dllimport) int __cdecl isalpha(int);
__declspec(dllimport) int __cdecl isalnum(int);
__declspec(dllimport) int __cdecl toupper(int);
__declspec(dllimport) char* __cdecl strchr(const char*, int);
}

// src: GUESS (confidence: low)
class String_00460270
{
public:
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bHexPrefix) const;
    // src: GUESS (confidence: low) [0x00460270]
    float ToFloat(int iBase) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline int Find(char c) const
    {
        if (GetLength() <= 0)
            return -1;
        const char* szAt = strchr(m_pszData, c);
        return szAt ? szAt - m_pszData : -1;
    }

    char* m_pszData;
};

float String_00460270::ToFloat(int iBase) const
{
    float fResult = 0;
    if (iBase >= 2 && iBase <= 36)
    {
        fResult = (float)ToInt(iBase, true);
        int iPoint = Find('.');
        if (iPoint >= 0)
        {
            const char* szText = m_pszData + iPoint + 1;
            if (isalnum((unsigned char)*szText))
            {
                bool bStop = false;
                int iDivisor = iBase;
                while (*szText && !bStop)
                {
                    int iDigit = iBase;
                    if (isdigit((unsigned char)*szText))
                        iDigit = *szText - '0';
                    else if (isalpha((unsigned char)*szText))
                        iDigit = toupper((unsigned char)*szText) - ('A' - 10);
                    if (iDigit < iBase)
                    {
                        if (fResult < 0)
                            fResult -= (float)iDigit / iDivisor;
                        else
                            fResult += (float)iDigit / iDivisor;
                    }
                    else
                    {
                        bStop = true;
                    }
                    iDivisor *= iBase;
                    ++szText;
                }
            }
        }
    }
    return fResult;
}
