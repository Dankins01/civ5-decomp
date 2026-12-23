// c5d-cflags: +/Oy- -/EHsc
// Sets up the queries about one mod's relationships: which game versions, DLC and other mods it goes with,
// needs or refers to, and whether it is exclusive or a Firaxis scenario.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class String_00408d00
{
public:
    // src: GUESS (confidence: low) [0x0040a570]
    String_00408d00(const String_00408d00& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Version_0040aa50
{
    // src: GUESS (confidence: low)
    __forceinline Version_0040aa50(const Version_0040aa50& kOther)
        : m_usMajor(kOther.m_usMajor), m_usMinor(kOther.m_usMinor), m_usPatch(kOther.m_usPatch),
          m_usBuild(kOther.m_usBuild), m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond)
    {
    }
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Version_0040aa50();
    unsigned short m_usMajor;   // src: GUESS (confidence: low)
    unsigned short m_usMinor;   // src: GUESS (confidence: low)
    unsigned short m_usPatch;   // src: GUESS (confidence: low)
    unsigned short m_usBuild;   // src: GUESS (confidence: low)
    String_00408d00 m_kFirst;   // +0x08, src: GUESS (confidence: low)
    String_00408d00 m_kSecond;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModQueries_0040aa50
{
public:
    // src: GUESS (confidence: low) [0x0040aa50]
    ModQueries_0040aa50(Database::Connection* pDatabase, Version_0040aa50 kVersion, int iFirst, int iSecond);
    // src: GUESS (confidence: low)
    ~ModQueries_0040aa50();
    Version_0040aa50 m_kVersion;       // src: GUESS (confidence: low)
    Database::Connection* m_pDatabase; // +0x10, src: GUESS (confidence: low)
    int m_iFirst;                      // src: GUESS (confidence: low)
    int m_iSecond;                     // src: GUESS (confidence: low)
    Database::Results m_kGameAllow;  // src: GUESS (confidence: low)
    Database::Results m_kDlcAllow;  // src: GUESS (confidence: low)
    Database::Results m_kModAllow;  // src: GUESS (confidence: low)
    Database::Results m_kGameNeed;  // src: GUESS (confidence: low)
    Database::Results m_kDlcNeed;  // src: GUESS (confidence: low)
    Database::Results m_kModNeed;  // src: GUESS (confidence: low)
    Database::Results m_kExclusive;  // src: GUESS (confidence: low)
    Database::Results m_kModRefer;  // src: GUESS (confidence: low)
    Database::Results m_kScenario;  // src: GUESS (confidence: low)
};

ModQueries_0040aa50::ModQueries_0040aa50(Database::Connection* pDatabase, Version_0040aa50 kVersion, int iFirst, int iSecond)
    : m_kVersion(kVersion), m_pDatabase(pDatabase), m_iFirst(iFirst), m_iSecond(iSecond),
      m_kGameAllow(0), m_kDlcAllow(0), m_kModAllow(0), m_kGameNeed(0), m_kDlcNeed(0), m_kModNeed(0), m_kExclusive(0), m_kModRefer(0), m_kScenario(0)
{
    m_pDatabase->Execute(m_kGameAllow, "SELECT MinVersion, MaxVersion from GameVersionRelationships where Type = -1 and ModID = ? and Version = ?", -1);
    m_pDatabase->Execute(m_kDlcAllow, "SELECT PackageId, MinVersion, MaxVersion from DlcRelationships where Type = -1 and ModID = ? and Version = ?", -1);
    m_pDatabase->Execute(m_kModAllow, "SELECT RelModId, MinVersion, MaxVersion from ModRelationships where Type = -1 and ModID = ? and Version = ?", -1);
    m_pDatabase->Execute(m_kGameNeed, "SELECT MinVersion, MaxVersion from GameVersionRelationships where Type = 2 and ModID = ? and Version = ?", -1);
    m_pDatabase->Execute(m_kDlcNeed, "SELECT PackageId, MinVersion, MaxVersion from DlcRelationships where Type = 2 and ModID = ? and Version = ?", -1);
    m_pDatabase->Execute(m_kModNeed, "SELECT RelModId, MinVersion, MaxVersion from ModRelationships where Type = 2 and ModID = ? and Version = ?", -1);
    m_pDatabase->Execute(m_kExclusive, "SELECT Value FROM ModProperties where ModID = ? and Version = ? and Name = 'Exclusivity' LIMIT 1", -1);
    m_pDatabase->Execute(m_kScenario, "SELECT 1 FROM ModProperties where ModID = ? and Version = ? and Name = 'FiraxisScenario' and Value = '1' LIMIT 1", -1);
    m_pDatabase->Execute(m_kModRefer, "SELECT RelModId, MinVersion, MaxVersion from ModRelationships where Type = 1 and ModID = ? and Version = ?", -1);
}
