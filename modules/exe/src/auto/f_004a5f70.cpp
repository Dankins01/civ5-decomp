// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-pch: string
// Lists every downloadable package in the game's database, then reads the database files of the packages that are in
// use: in the order of the list given, or in the order in which they were found.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <string>
#include "Database/Connection.h"
#include "Database/Results.h"

// Database/XMLSerializer.h leaves out how the reader is made and taken down, so what this file needs is declared here.
namespace Database
{
    // src: SDK
    class XMLSerializer
    {
    public:
        // src: SDK
        __declspec(dllimport) XMLSerializer(Connection& kDatabase);
        // src: SDK
        __declspec(dllimport) ~XMLSerializer();
        // src: SDK
        __declspec(dllimport) bool Load(const wchar_t* wszFilename);
        // src: SDK
        __declspec(dllimport) void SetPackageTag(const char* szPackageTag);
        // src: SDK
        __declspec(dllimport) void AddTableToPackageTagList(const char* szTableName);
    private:
        char m_ac[0x338];
    };
}

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004a5f70();
// src: GUESS (confidence: low)
class String_004a5f70
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_004a5f70() { m_pszData = (char*)GetInitData_004a5f70() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004a5f70()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004a5f70() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004a5f70() + 0x0c;
    }
    char* m_pszData;
};
// Room for a text of up to N characters, given to a string.
// src: GUESS (confidence: low)
struct ShortBuffer_004a5f70
{
    // src: GUESS (confidence: low) [0x0045d690]
    ShortBuffer_004a5f70(String_004a5f70& kString);
    char m_ac[0x4c];
};
// src: GUESS (confidence: low)
struct Buffer_004a5f70
{
    // src: GUESS (confidence: low) [0x00461890]
    Buffer_004a5f70(String_004a5f70& kString);
    char m_ac[0x8c];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004a5f70(String_004a5f70& strText, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0040a120]
void Format_004a5f70(char* szText, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_004a5f70(const GUID& kId, String_004a5f70& strText, int iFormat);
// Measures how long a step takes.
// src: GUESS (confidence: low)
struct Timer_004a5f70
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5f70(const char* szName, int iA);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5f70();
    char m_ac[0x120];
};
// src: GUESS (confidence: low)
class Counted_004a5f70
{
public:
    // src: GUESS (confidence: low)
    virtual void Dispose();
    // src: GUESS (confidence: low)
    virtual void Destroy();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (_InterlockedDecrement(&m_lUses) == 0)
        {
            Dispose();
            if (_InterlockedDecrement(&m_lWeak) == 0)
                Destroy();
        }
    }
    int m_i04;
    long m_lUses;        // +0x08
    long m_lWeak;        // +0x0c
};
// src: GUESS (confidence: low)
class Path_004a5f70
{
public:
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004a5f70(const Path_004a5f70& kOther);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    // src: GUESS (confidence: low) [0x00496290]
    void Free();
    // The same, written out in place.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_pSecond != 0)
            m_pSecond->Release();
        if (m_pFirst != 0)
            m_pFirst->Release();
    }
    char m_ac[0x208];
    int m_i208;
    Counted_004a5f70* m_pFirst;    // +0x20c
    int m_i210;
    Counted_004a5f70* m_pSecond;   // +0x214
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_004a5f70 MakePath_004a5f70(const char* szPath);
// The names of files.
// src: GUESS (confidence: low)
class Files_004a5f70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_004a5f70() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low) [0x0040d5b0]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline static void Destroy(std::string* pFirst, std::string* pLast)
    {
        for (; pFirst != pLast; ++pFirst)
            pFirst->~basic_string();
    }
    // The same, written out in place.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_pFirst != 0)
        {
            Destroy(m_pFirst, m_pLast);
            FStringFree(m_pFirst);
        }
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i00;
    std::string* m_pFirst;
    std::string* m_pLast;
    std::string* m_pEnd;
};
// src: GUESS (confidence: low)
class Package_004a5f70
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int GetFiles(const char* szKind, Files_004a5f70& kFiles, int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low)
    __forceinline bool IsOfficial() const { return (m_uiFlags & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline bool IsUpgrade() const { return ((m_uiFlags >> 5) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline bool IsActive() const { return ((m_uiFlags >> 2) & 1) != 0; }
    int m_ai00[3];
    GUID m_kId;                 // +0x0c
    int m_ai1c[8];
    int m_iVersion;             // +0x3c
    int m_i40;
    unsigned int m_uiFlags;     // +0x44
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetPackageCount_004a5f70();
// src: GUESS (confidence: low) [0x00621860]
Package_004a5f70* GetPackage_004a5f70(unsigned int uiPackage);
// src: GUESS (confidence: low) [0x006218c0]
int FindPackage_004a5f70(const GUID& kId, bool bActiveOnly);
// src: GUESS (confidence: low)
struct IdNode_004a5f70
{
    IdNode_004a5f70* m_pNext;
    IdNode_004a5f70* m_pPrevious;
    GUID m_kId;                 // +0x08
};
// src: GUESS (confidence: low)
class Ids_004a5f70
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    bool Has(const GUID& kId) const;
    int m_i00;
    IdNode_004a5f70* m_pHead;
    unsigned int m_uiSize;      // +0x08
};
// "Failed to read DLC xml! - %s", which the program holds twice, just as "GameData".
// src: EXE [0x009439ec]
extern const char g_szFailed_009439ec[];
// src: EXE [0x00943a18]
extern const char g_szFailed_00943a18[];
// src: EXE [0x009439e0]
extern const char g_szGameData_009439e0[];
// src: EXE [0x00943a0c]
extern const char g_szGameData_00943a0c[];
// src: EXE [0x009439a0]
extern const char g_szName_009439a0[];

// src: GUESS (confidence: low) [0x004a5f70]
bool LoadPackages_004a5f70(Database::Connection& kDatabase, Ids_004a5f70* pIds, bool bInOrder)
{
    Timer_004a5f70 kTimer("Load DLC into Game Database", 0);
    Database::Results kInsert(0);
    if (!kDatabase.Execute(kInsert, "INSERT INTO DownloadableContent(PackageID, FriendlyNameKey, DescriptionKey, Version, IsFiraxisContent, IsActive, IsBaseContentUpgrade) VALUES(?,?,?,?,?,?,?);", -1))
        return false;
    for (unsigned int i = 0; i < GetPackageCount_004a5f70(); i++)
    {
        Package_004a5f70* pPackage = GetPackage_004a5f70(i);
        if (pPackage->IsOfficial() && pPackage->IsActive())
        {
            String_004a5f70 strId;
            ShortBuffer_004a5f70 kIdBuffer(strId);
            IdToString_004a5f70(pPackage->m_kId, strId, 0);
            kInsert.Bind(1, strId.m_pszData, true);
            String_004a5f70 strName;
            Buffer_004a5f70 kNameBuffer(strName);
            Format_004a5f70(strName, g_szName_009439a0, strId.m_pszData);
            String_004a5f70 strDescription;
            Buffer_004a5f70 kDescriptionBuffer(strDescription);
            Format_004a5f70(strDescription, "TXT_KEY_%s_DESCRIPTION", strId.m_pszData);
            kInsert.Bind(2, strName.m_pszData, true);
            kInsert.Bind(3, strDescription.m_pszData, true);
            kInsert.Bind(4, pPackage->m_iVersion);
            kInsert.Bind(5, pPackage->IsOfficial());
            int iActive = 1;
            if (pIds != 0 && !pIds->Has(pPackage->m_kId))
                iActive = 0;
            kInsert.Bind(6, iActive);
            kInsert.Bind(7, pPackage->IsUpgrade());
            kInsert.Execute();
            kInsert.Reset();
        }
    }
    bool bDone = true;
    Database::XMLSerializer kReader(kDatabase);
    kReader.AddTableToPackageTagList("Civilizations");
    kReader.AddTableToPackageTagList("Leaders");
    if (pIds != 0 && pIds->m_uiSize > 0 && bInOrder)
    {
        for (IdNode_004a5f70* pNode = pIds->m_pHead->m_pNext; pNode != pIds->m_pHead; pNode = pNode->m_pNext)
        {
            int iPackage = FindPackage_004a5f70(pNode->m_kId, true);
            if (iPackage == -1)
                continue;
            Package_004a5f70* pPackage = GetPackage_004a5f70(iPackage);
            if (pPackage == 0 || !pIds->Has(pPackage->m_kId))
                continue;
            Files_004a5f70 kFiles;
            pPackage->GetFiles(g_szGameData_009439e0, kFiles, 1, -1, 0, 0);
            {
                String_004a5f70 strId;
                IdToString_004a5f70(pPackage->m_kId, strId, 0);
                kReader.SetPackageTag(strId.m_pszData);
                for (std::string* pFile = kFiles.m_pFirst; pFile != kFiles.m_pLast; ++pFile)
                {
                    const char* szFile = pFile->c_str();
                    Path_004a5f70 kPath = MakePath_004a5f70(szFile);
                    if (!kReader.Load(kPath.c_str()))
                    {
                        char szError[0x200] = "";
                        Format_004a5f70(szError, g_szFailed_009439ec, szFile);
                        bDone = false;
                    }
                    kPath.Free();
                }
            }
            kFiles.Free();
        }
    }
    else
    {
        unsigned int uiPackages = GetPackageCount_004a5f70();
        for (unsigned int i = 0; i < uiPackages; i++)
        {
            Package_004a5f70* pPackage = GetPackage_004a5f70(i);
            if (pPackage == 0 || (pIds != 0 && !pIds->Has(pPackage->m_kId)))
                continue;
            Files_004a5f70 kFiles;
            pPackage->GetFiles(g_szGameData_00943a0c, kFiles, 1, -1, 0, 0);
            {
                String_004a5f70 strId;
                IdToString_004a5f70(pPackage->m_kId, strId, 0);
                kReader.SetPackageTag(strId.m_pszData);
                for (std::string* pFile = kFiles.m_pFirst; pFile != kFiles.m_pLast; ++pFile)
                {
                    const char* szFile = pFile->c_str();
                    Path_004a5f70 kPath = MakePath_004a5f70(szFile);
                    if (!kReader.Load(kPath.c_str()))
                    {
                        char szError[0x200] = "";
                        Format_004a5f70(szError, g_szFailed_00943a18, szFile);
                        bDone = false;
                    }
                    kPath.Release();
                }
            }
            kFiles.Release();
        }
    }
    return bDone;
}
