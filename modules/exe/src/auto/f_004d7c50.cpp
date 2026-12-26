// c5d-cflags: +/GS-
// Adds the characters of a UTF-8 text to a font.
#include <string.h>
// src: GUESS (confidence: low)
extern "C" int ConvertUTF8toUTF16(const char** pszSource, const char* szSourceEnd, wchar_t** pwszTarget,
                                  wchar_t* wszTargetEnd);
// src: GUESS (confidence: low)
class Font_004d7a70
{
public:
    // src: GUESS (confidence: low) [0x004d7a70]
    void AddText(const wchar_t* wszText, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x004d7c50]
    void AddUTF8(const char* szText);
};

// src: GUESS (confidence: low) [0x004d7c50]
void Font_004d7a70::AddUTF8(const char* szText)
{
    if (szText)
    {
        wchar_t awcText[4096];
        int iLength = strlen(szText);
        if (iLength > 4096)
            iLength = 4096;
        const char* szSource = szText;
        wchar_t* wszTarget = awcText;
        ConvertUTF8toUTF16(&szSource, szText + iLength, &wszTarget, awcText + iLength);
        AddText(awcText, wszTarget - awcText);
    }
}
