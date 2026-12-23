// c5d-cflags: -/EHsc -/GL +/GS-
// Opens the user's history database, creating its tables on first use, and prepares the two queries about
// the advisor's messages.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class Folders_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};

// src: GUESS (confidence: low)
struct EngineOwner_004b8ef0
{
    char m_ac00[0x30];
    Folders_004b8ef0 m_kFolders;    // +0x30
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004b8ef0* g_pEngineOwner_004b8ef0;

// src: GUESS (confidence: low)
class Path_004b8ef0
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b8ef0(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b8ef0();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szMore);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    wchar_t m_szPath[260];
    void* m_ap[4];
};

// src: GUESS (confidence: low) [0x004a0ef0]
void* Alloc_004b8ef0(unsigned int uiSize);

// src: GUESS (confidence: low)
class Logger_004b8ef0 : public Database::IDatabaseLogger
{
public:
    // src: GUESS (confidence: low)
    __forceinline Logger_004b8ef0() {}
    // src: GUESS (confidence: low)
    virtual ~Logger_004b8ef0();
    // src: GUESS (confidence: low)
    __forceinline void* operator new(unsigned int uiSize) { return Alloc_004b8ef0(uiSize); }
    // src: GUESS (confidence: low)
    void operator delete(void* pBlock);
    // src: GUESS (confidence: low)
    virtual void LogMessage(const char* szMessage, int iCode);
};

// src: GUESS (confidence: low)
class HistoryDatabase_004b8ef0 : public Database::Connection
{
public:
    // src: GUESS (confidence: low) [0x004b8ef0]
    bool OpenHistory();

    Database::Results m_kIsViewed;     // +0x7c
    Database::Results m_kSetViewed;    // +0xbc
};

bool HistoryDatabase_004b8ef0::OpenHistory()
{
    Folders_004b8ef0* pFolders = &g_pEngineOwner_004b8ef0->m_kFolders;
    Path_004b8ef0 kPath(pFolders->GetFolder(0x13));
    kPath.Append(L"Civ5UserHistoryDatabase.db");
    SetLogger(new Logger_004b8ef0);
    if (Open(kPath.GetUtf8Path(), 6))
    {
        Database::Results kResults(0);
        if (Execute(kResults, "pragma user_version;", -1))
        {
            kResults.Step();
            int iVersion = kResults.GetInt(0);
            kResults.Reset();
            if (iVersion < 1)
                Execute("CREATE TABLE \"AdvisorMessagesViewed\" (\"MessageName\" TEXT PRIMARY KEY  NOT NULL  UNIQUE);", -1);
            if (iVersion < 2)
            {
                ExecuteMultiple(
                "CREATE TABLE AdvancedSettings(\"NumCityStates\" INTEGER NOT NULL, \"MapType\" TEXT, \"MapSize\" TEXT, \"GameSpeed\" TEXT NOT NULL, \"StartEra\" TEXT NOT NULL, \"MaxTurns\" INTEGER);"
                "CREATE TABLE AdvancedSettings_Civilizations(\"PlayerId\" INTEGER NOT NULL, \"TeamId\" INTEGER NOT NULL, \"CivilizationType\" TEXT, \"LeaderName\" TEXT, \"CivilizationDescription\" TEXT, \"CivilizationShortDescription\" TEXT, \"CivilizationAdjective\" TEXT, \"Difficulty\" TEXT NOT NULL);"
                "CREATE TABLE AdvancedSettings_DisabledVictoryTypes(\"VictoryType\" TEXT NOT NULL);"
                "CREATE TABLE AdvancedSettings_GameOptions(\"Name\" TEXT NOT NULL, \"Value\" INTEGER);"
                "CREATE TABLE AdvancedSettings_MapOptions(\"Name\" TEXT NOT NULL, \"Value\" INTEGER);", -1);
                Execute("pragma user_version = 2;", -1);
            }
            bool bResult = true;
            bResult &= Execute(m_kIsViewed, "select 1 from AdvisorMessagesViewed where MessageName = ? LIMIT 1", -1);
            bResult &= Execute(m_kSetViewed, "insert or ignore into AdvisorMessagesViewed values(?);", -1);
            return bResult;
        }
    }
    return false;
}
