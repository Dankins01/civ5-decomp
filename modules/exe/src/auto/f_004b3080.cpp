// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Makes the database with the texts of the base game from its files, unless the one on disk is still current. The
// tables of the single languages become one.
#include <vector>
#include <string.h>
#include "Database/BinaryIO.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x00946ba0]
extern const char g_szCouldNotDelete_00946ba0[];
// src: EXE [0x00946b58]
extern const char g_szMemory_00946b58[];
// src: EXE [0x00946b64]
extern const char g_szInsertIntoScannedfiles_00946b64[];
// src: LIB (Windows API)
extern "C" __declspec(dllimport) int __stdcall DeleteFileW(const wchar_t* szFile);
// src: LIB (Windows API)
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

namespace Database
{
class ResultsCache  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) ResultsCache(Connection& kConnection);  // src: EXE [0x009390f8]
    __declspec(dllimport) ~ResultsCache();                        // src: EXE [0x00939120]
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
class XMLSerializer  // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) XMLSerializer(Connection& kConnection);                      // src: EXE [0x00939088]
    __declspec(dllimport) ~XMLSerializer();                                            // src: EXE [0x00939094]
    __declspec(dllimport) void UseTransactions(bool bUse);                             // src: EXE [0x00939118]
    __declspec(dllimport) bool Load(const wchar_t* szName, ResultsCache& kCache);      // src: EXE [0x0093911c]
    char m_ac000[0x338];  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: medium) [0x0040a120]
void FormatBuffer512_0068a250(char* buffer, const char* format, ...);
class PathW_004a4db0;
class Path_004a5850;
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    // src: GUESS (confidence: low) [0x004d6ac0]
    const char* GetNarrowPath();
    char m_ac[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Path_004acae0
{
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
template <> inline void std::allocator<Path_004b2050>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low) [0x004a6b10]
template <> void std::vector<Path_004b2050>::push_back(const Path_004b2050& kPath);
// src: GUESS (confidence: low) [0x004b26a0]
template <> void std::vector<Path_004b2050>::pop_back();
// src: GUESS (confidence: low)
class Settings_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004b2050]
    Path_004b2050 GetTextFile(const char* szName);
};
// src: GUESS (confidence: low) [0x004a5850]
bool IsCacheCurrent_004a5850(Path_004a5850& kCache, std::vector<Path_004a5850>& kFiles, bool bUnknown);
// src: GUESS (confidence: low) [0x004a4db0]
bool StoreFileTime_004a4db0(Database::Results& kInsert, PathW_004a4db0& kPath);
// src: GUESS (confidence: low) [0x004a0ef0]
void* Alloc_004a0ef0(unsigned int uiSize);
// src: GUESS (confidence: low)
class Logger_00494950 : public Database::IDatabaseLogger
{
public:
    // src: GUESS (confidence: low)
    __forceinline Logger_00494950() {}
    // src: GUESS (confidence: low) [0x00493570]
    virtual ~Logger_00494950();
    // src: GUESS (confidence: low)
    virtual void LogMessage(const char* szMessage, int iLevel);
    // src: GUESS (confidence: low)
    __forceinline void* operator new(unsigned int uiSize) { return Alloc_004a0ef0(uiSize); }
    // src: GUESS (confidence: low)
    void operator delete(void* pBlock);
};
// Deletes a file; that there is none is fine too.
__forceinline bool DeletePath_004b2940(Path_004b2050& kPath)
{
    bool bDone = true;
    if (!DeleteFileW(((Path_004acae0&)kPath).c_str()))
    {
        if (GetLastError() != 2)
            bDone = false;
    }
    return bDone;
}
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
// src: GUESS (confidence: low)
struct LanguageTable_004b1c30
{
    // src: GUESS (confidence: low)
    LanguageTable_004b1c30();
    // src: GUESS (confidence: low)
    ~LanguageTable_004b1c30();
    int m_ai00[42];  // src: GUESS (confidence: low)
};
template <> void std::vector<LanguageTable_004b1c30>::_Tidy();
// src: GUESS (confidence: low)
class TextDatabase_004b3080 : public Settings_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004b3080]
    bool GenerateBase(const char* szName, std::vector<Path_004b2050>& kFiles);

    // src: GUESS (confidence: low) [0x004b1c30]
    bool RegisterLanguageTables(Database::Connection& kDatabase, std::vector<LanguageTable_004b1c30>& kTables);
    // src: GUESS (confidence: low) [0x004b2780]
    bool ReadLanguageTables(Database::Connection& kDatabase, std::vector<LanguageTable_004b1c30>& kTables);

    Path_004b2050 m_kSchema;  // src: GUESS (confidence: low)
};

bool TextDatabase_004b3080::GenerateBase(const char* szName, std::vector<Path_004b2050>& kFiles)
{
    Path_004b2050 kFile = GetTextFile(szName);
    kFiles.push_back(m_kSchema);
    Database::Connection kDatabase;
    const bool bStale = !IsCacheCurrent_004a5850((Path_004a5850&)kFile, (std::vector<Path_004a5850>&)kFiles, false);
    kFiles.pop_back();
    if (bStale)
    {
        if (DeletePath_004b2940(kFile))
        {
            if (!kDatabase.Open(g_szMemory_00946b58, 0x8006))
                return false;
            kDatabase.SetLogger(new Logger_00494950);
            kDatabase.BeginTransaction();
            int iSize = 0;
            void* pData = 0;
            const int iError = GetFileSystem_004aca30()->LoadFile(((Path_004acae0&)m_kSchema).c_str(), &pData, &iSize,
                                                                  0);
            if (iError == 0 && pData != 0)
            {
                kDatabase.ExecuteMultiple((const char*)pData, iSize);
                FStringFree(pData);
                pData = 0;
            }
            {
                Database::XMLSerializer kSerializer(kDatabase);
                Database::ResultsCache kCache(kDatabase);
                kSerializer.UseTransactions(false);
                Database::Results kInsert(0);
                kDatabase.Execute(kInsert, g_szInsertIntoScannedfiles_00946b64, -1);
                StoreFileTime_004a4db0(kInsert, (PathW_004a4db0&)m_kSchema);
                for (std::vector<Path_004b2050>::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
                {
                    if (kSerializer.Load(((Path_004acae0&)*it).c_str(), kCache))
                        StoreFileTime_004a4db0(kInsert, (PathW_004a4db0&)*it);
                }
                kDatabase.EndTransaction();
            }
            std::vector<LanguageTable_004b1c30> kTables;
            if (!ReadLanguageTables(kDatabase, kTables))
                return false;
            if (!RegisterLanguageTables(kDatabase, kTables))
                return false;
            Database::BinaryIO kBinary(kFile.GetUtf8Path());
            kBinary.Save(kDatabase);
            kDatabase.Close();
        }
        else
        {
            Logger_00494950* pLogger = new Logger_00494950;
            char szMessage[512] = {0};
            FormatBuffer512_0068a250(szMessage, g_szCouldNotDelete_00946ba0, kFile.GetNarrowPath());
            pLogger->LogMessage(szMessage, 0);
            delete pLogger;
        }
    }
    return true;
}
