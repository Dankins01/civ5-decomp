// Reads a GUID from its text form. Braces, dashes and spaces between the numbers are skipped.
#include <string.h>

// src: GUESS (confidence: low)
struct Guid_0047db00
{
    unsigned int m_uiData1;       // src: GUESS (confidence: low)
    unsigned short m_usData2;     // src: GUESS (confidence: low)
    unsigned short m_usData3;     // src: GUESS (confidence: low)
    unsigned char m_aucData4[8];  // src: GUESS (confidence: low)
};

// Reads up to two hexadecimal digits for each byte of the number. Answers false when some other character is in the way.
// src: GUESS (confidence: low) [0x0047dd30]
template <class T>
static bool ReadHex_0047dd30(const char* szText, unsigned int uiLength, unsigned int& uiPos, T& tValue)
{
    unsigned int uiStart = uiPos;
    while (uiStart < uiLength && (szText[uiStart] == '{' || szText[uiStart] == '-' || szText[uiStart] == ' '))
        ++uiStart;
    uiPos = uiStart;
    tValue = 0;
    if (uiPos < uiLength)
    {
        for (unsigned int i = sizeof(T) * 2; i != 0; --i)
        {
            char c = szText[uiPos];
            int iDigit;
            if (c >= '0' && c <= '9')
                iDigit = c - '0';
            else if (c >= 'a' && c <= 'f')
                iDigit = c - 'a' + 10;
            else if (c >= 'A' && c <= 'F')
                iDigit = c - 'A' + 10;
            else
                return false;
            tValue = (T)((tValue << 4) + iDigit);
            ++uiPos;
            if (uiPos >= uiLength)
                break;
        }
        return true;
    }
    return false;
}

// src: GUESS (confidence: low) [0x0047da80]
static bool ReadGuid_0047da80(const char* szText, unsigned int uiLength, Guid_0047db00& kGuid)
{
    if (szText)
    {
        unsigned int uiPos = 0;
        if (ReadHex_0047dd30(szText, uiLength, uiPos, kGuid.m_uiData1)
            && ReadHex_0047dd30(szText, uiLength, uiPos, kGuid.m_usData2)
            && ReadHex_0047dd30(szText, uiLength, uiPos, kGuid.m_usData3))
        {
            for (int i = 0; i < 8; ++i)
            {
                if (!ReadHex_0047dd30(szText, uiLength, uiPos, kGuid.m_aucData4[i]))
                    return false;
            }
            return true;
        }
    }
    return false;
}

// src: GUESS (confidence: low) [0x0047db00]
bool ParseGuid_0047db00(const char* szText, Guid_0047db00& kGuid)
{
    if (szText)
        return ReadGuid_0047da80(szText, strlen(szText), kGuid);
    return false;
}
