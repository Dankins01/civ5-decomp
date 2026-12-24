// c5d-cflags: -/EHsc -/GL +/GS-
// Makes a new hall-of-fame database: opens the file for writing and fills it from the script in the game's files.
// If that fails, the database is closed and its file deleted.
#include <windows.h>
#include "Database/Connection.h"

// src: GUESS (confidence: low)
class Path_004acae0
{
public:
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class FileSystem_004aca30
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0c();
    virtual void Unk10();
    virtual void Unk14();
    // src: GUESS (confidence: medium)
    virtual int LoadFile(const wchar_t* szPath, void** ppData, int* piSize, int iFlags);
};
// src: GUESS (confidence: low) [0x0047df40]
FileSystem_004aca30* GetFileSystem_004aca30();
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The program holds this file name twice.
// src: EXE [0x00945770]
extern const wchar_t g_szSchemaFile_00945770[];

// src: GUESS (confidence: low) [0x004ac960]
bool CreateDatabase_004acae0(Database::Connection& kDatabase, Path_004acae0& kPath)
{
    bool bDone = false;
    if (kDatabase.Open(kPath.GetUtf8Path(), 0x8006))
    {
        int iSize = 0;
        void* pScript = 0;
        if (GetFileSystem_004aca30()->LoadFile(g_szSchemaFile_00945770, &pScript, &iSize, 0) == 0 && pScript != 0)
        {
            kDatabase.BeginTransaction();
            bDone = kDatabase.ExecuteMultiple((const char*)pScript, iSize);
            kDatabase.EndTransaction();
            FStringFree(pScript);
            pScript = 0;
        }
        if (!bDone)
        {
            kDatabase.Close();
            DeleteFileW(kPath.c_str());
        }
    }
    return bDone;
}
