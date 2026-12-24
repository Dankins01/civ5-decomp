// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Makes the database with all of the game's texts from the ones of the base game and of the expansions, unless the one
// on disk is still current.
#include <vector>
#include "Database/BinaryIO.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: LIB
struct _GUID
{
    unsigned long Data1;  // src: GUESS (confidence: low)
    unsigned short Data2;  // src: GUESS (confidence: low)
    unsigned short Data3;  // src: GUESS (confidence: low)
    unsigned char Data4[8];  // src: GUESS (confidence: low)
};
// src: LIB (Windows API)
extern "C" __declspec(dllimport) int __stdcall DeleteFileW(const wchar_t* szFile);
// src: LIB (Windows API)
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();

    char m_ac[0x120];  // src: GUESS (confidence: low)
};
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
// src: GUESS (confidence: low)
class Settings_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004b2050]
    Path_004b2050 GetTextFile(const char* szName);
};
// src: GUESS (confidence: low)
struct Node_004b2940
{
    Node_004b2940* m_pNext;  // src: GUESS (confidence: low)
    Node_004b2940* m_pPrev;  // src: GUESS (confidence: low)
    _GUID m_kId;  // src: GUESS (confidence: low)
};
// A list of ids; it is laid out like std::list.
// src: GUESS (confidence: low)
class KeyList_007b5530
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    KeyList_007b5530();
    // src: GUESS (confidence: low) [0x00495980]
    ~KeyList_007b5530()
    {
        Node_004b2940* pNode = m_pHead->m_pNext;
        m_pHead->m_pNext = m_pHead;
        m_pHead->m_pPrev = m_pHead;
        m_uiSize = 0;
        while (pNode != m_pHead)
        {
            Node_004b2940* pNext = pNode->m_pNext;
            FStringFree(pNode);
            pNode = pNext;
        }
        FStringFree(m_pHead);
        m_pHead = 0;
    }

    int m_iUnused;  // src: GUESS (confidence: low)
    Node_004b2940* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
class GuidList_00623970;
// src: GUESS (confidence: low) [0x00623970]
bool AddMatchingGuids_00623970(GuidList_00623970& kGuids, unsigned int uiKind, int iFlags);
// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_006218c0(const _GUID& kId, bool bUnknown);
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low)
class Host_00519220
{
public:
    // src: GUESS (confidence: low) [0x00621110]
    bool HasBit(unsigned int uiBit) const;

    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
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
class TextDatabase_004a5ad0 : public Settings_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004b2940]
    bool GenerateMerged();
};
bool TextDatabase_004a5ad0::GenerateMerged()
{
    Timer_004a5ad0 kTimer("CvLocalizationDatabaseFactory::GenerateMergedLocalizationDatabase()", 0);
    std::vector<Path_004b2050> kFiles;
    Path_004b2050 kBase = GetTextFile("BaseGame");
    kFiles.push_back(kBase);
    KeyList_007b5530 kGuids;
    AddMatchingGuids_00623970((GuidList_00623970&)kGuids, 5, -1);
    for (Node_004b2940* pNode = kGuids.m_pHead->m_pNext; pNode != kGuids.m_pHead; pNode = pNode->m_pNext)
    {
        const int iEntry = FindEntry_006218c0(pNode->m_kId, true);
        if (iEntry != -1)
        {
            Host_00519220* pItem = (Host_00519220*)GetItem_004f8ce0(iEntry);
            if (pItem != 0 && pItem->HasBit(1))
            {
                Path_004b2050 kPath = GetTextFile(pItem->m_szName);
                kFiles.push_back(kPath);
            }
        }
    }
    Path_004b2050 kMerged = GetTextFile("Merged");
    if (IsCacheCurrent_004a5850((Path_004a5850&)kMerged, (std::vector<Path_004a5850>&)kFiles, false))
        return true;
    Database::Connection kDatabase;
    if (!kDatabase.Open(":memory:", 0x8006))
        return false;
    kDatabase.SetLogger(new Logger_00494950);
    Database::BinaryIO kBaseFile(kBase.GetUtf8Path());
    if (!kBaseFile.Load(kDatabase))
        return false;
    kDatabase.Execute("Delete from ScannedFiles", -1);
    {
        Database::Results kInsert(0);
        kDatabase.Execute(kInsert, "Insert into ScannedFiles(Path, DateTime) values(?,?)", -1);
        StoreFileTime_004a4db0(kInsert, (PathW_004a4db0&)kBase);
        Database::Results kAttach(0);
        if (kDatabase.Execute(kAttach, "ATTACH ? AS ContentPackage", -1))
        {
            for (Node_004b2940* pNode = kGuids.m_pHead->m_pNext; pNode != kGuids.m_pHead; pNode = pNode->m_pNext)
            {
                const int iEntry = FindEntry_006218c0(pNode->m_kId, true);
                if (iEntry != -1)
                {
                    Host_00519220* pItem = (Host_00519220*)GetItem_004f8ce0(iEntry);
                    if (pItem != 0 && pItem->HasBit(1))
                    {
                        Path_004b2050 kPath = GetTextFile(pItem->m_szName);
                        StoreFileTime_004a4db0(kInsert, (PathW_004a4db0&)kPath);
                        kAttach.Bind(1, kPath.GetUtf8Path(), true);
                        if (!kAttach.Execute())
                            return false;
                        if (pItem->HasBit(1))
                            kDatabase.Execute("INSERT OR REPLACE INTO LocalizedText SELECT * FROM ContentPackage.LocalizedText;", -1);
                        else
                            kDatabase.Execute("INSERT OR IGNORE INTO LocalizedText SELECT * FROM ContentPackage.LocalizedText;", -1);
                        kAttach.Reset();
                        kDatabase.Execute("DETACH ContentPackage", -1);
                    }
                }
            }
        }
        kDatabase.Execute("CREATE TRIGGER If Not Exists ModText_Insert AFTER INSERT ON LocalizedText BEGIN Insert or Ignore into ScannedFiles(Path, DateTime) VALUES('Mods', 0); END", -1);
        kDatabase.Execute("CREATE TRIGGER If Not Exists ModText_Delete AFTER DELETE ON LocalizedText BEGIN Insert or Ignore into ScannedFiles(Path, DateTime) VALUES('Mods', 0); END", -1);
        kDatabase.Execute("CREATE TRIGGER If Not Exists ModText_Update AFTER UPDATE ON LocalizedText BEGIN Insert or Ignore into ScannedFiles(Path, DateTime) VALUES('Mods', 0); END", -1);
    }
    bool bDeleted;
    {
        Path_004b2050 kPath = GetTextFile("Merged");
        bDeleted = DeletePath_004b2940(kPath);
    }
    if (!bDeleted)
        return false;
    Database::BinaryIO kMergedFile(kMerged.GetUtf8Path());
    kMergedFile.Save(kDatabase);
    kDatabase.Close();
    return true;
}
