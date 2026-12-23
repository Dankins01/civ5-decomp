// c5d-cflags: -/EHsc -/GL +/GS-
// The file of the texts of a language, next to the other saved files.
#include <string.h>

// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& k);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszPart);

    wchar_t m_awc[0x10c];
};
// src: GUESS (confidence: low) [0x0041a360]
void Format_004b2050(char* szBuffer, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b2050 MakePath_004b2050(const char* szPath);

// src: GUESS (confidence: low)
class Settings_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004b2050]
    Path_004b2050 GetTextFile(const char* szLanguage);

    char m_ac000[0x430];
    Path_004b2050 m_kFolder;  // +0x430
};

Path_004b2050 Settings_004b2050::GetTextFile(const char* szLanguage)
{
    Path_004b2050 kPath(m_kFolder);
    char acFile[260] = "";
    Format_004b2050(acFile, "Localization-%s.db", szLanguage);
    kPath.Append(MakePath_004b2050(acFile).m_awc);
    return kPath;
}
