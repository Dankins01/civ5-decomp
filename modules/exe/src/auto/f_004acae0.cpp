// c5d-cflags: -/EHsc -/GL +/GS-
// Opens the database of the hall of fame, or makes it if there is no such file. A database that is still empty
// gets its tables.
#include <windows.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class Path_004acae0
{
public:
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// The program holds this text twice.
// src: EXE [0x00945738]
extern const char g_szUserVersion_00945738[];
// src: GUESS (confidence: low) [0x004ac960]
bool CreateDatabase_004acae0(Database::Connection& kDatabase, Path_004acae0& kPath);
// src: GUESS (confidence: low) [0x004aca30]
bool CreateTables_004acae0(Database::Connection& kDatabase, Path_004acae0& kPath);
// src: GUESS (confidence: low) [0x004ac940]
void FormatBuffer256(char* szBuffer, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x004acae0]
bool OpenDatabase_004acae0(Database::Connection& kDatabase, Path_004acae0& kPath)
{
    if (!kDatabase.Open(kPath.GetUtf8Path(), 0x8002))
    {
        if (GetFileAttributesW(kPath.c_str()) == INVALID_FILE_ATTRIBUTES)
            return CreateDatabase_004acae0(kDatabase, kPath);
    }
    else
    {
        Database::Results kResults(0);
        if (kDatabase.Execute(kResults, g_szUserVersion_00945738, -1) && kResults.Step())
        {
            int iVersion = kResults.GetInt(0);
            char szText[256] = {0};
            FormatBuffer256(szText, "HoF Schema Version is %i.\n", iVersion);
            OutputDebugStringA(szText);
            if (iVersion == 0)
                return CreateTables_004acae0(kDatabase, kPath);
            return true;
        }
    }
    return false;
}
