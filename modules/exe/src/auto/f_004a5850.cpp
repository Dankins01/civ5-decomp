// c5d-cflags: -/EHsc -/GL +/GS-
// Tells whether the cache database still fits the files it was made from: the same game version (when asked for),
// the same number of files, and the same write time for each of them.
#include <vector>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x00b4f468]
extern bool g_bCacheOff_004a5850;

// src: GUESS (confidence: low)
class Path_004a5850
{
public:
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    char m_ac[0x218];
};

// src: GUESS (confidence: low) [0x004a4e30]
bool IsFileCached_004a5850(Database::Results& kQuery, Path_004a5850& kPath);

// src: GUESS (confidence: low)
class Version_004a5850
{
public:
    // src: GUESS (confidence: low) [0x0044bf10]
    int CompareNoCase(const char* szOther) const;

    const char* m_szText;
};

// src: GUESS (confidence: low)
struct EngineOwner_004a5850
{
    // src: GUESS (confidence: low)
    __forceinline const Version_004a5850& GetVersion() const { return m_kVersion; }

    char m_ac00[0x6c];
    Version_004a5850 m_kVersion;  // +0x6c
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004a5850* g_pEngineOwner_004a5850;

// src: GUESS (confidence: low) [0x004a5850]
bool IsCacheCurrent_004a5850(Path_004a5850& kDatabasePath, std::vector<Path_004a5850>& kFiles, bool bCheckVersion)
{
    if (g_bCacheOff_004a5850)
        return false;

    Database::Connection kDatabase;
    if (kDatabase.Open(kDatabasePath.GetUtf8Path(), 1))
    {
        if (bCheckVersion)
        {
            Database::Results kVersion(0);
            if (!kDatabase.Execute(kVersion, "Select Version from ApplicationInfo LIMIT 1", -1))
                return false;
            kVersion.Step();
            const char* szVersion = kVersion.GetText(0);
            if (szVersion != 0 && g_pEngineOwner_004a5850->GetVersion().CompareNoCase(szVersion) != 0)
                return false;
        }

        Database::Results kCount(0);
        if (kDatabase.Execute(kCount, "Select count(*) from ScannedFiles", -1))
        {
            kCount.Step();
            int iCount = kCount.GetInt(0);
            if (iCount == (int)kFiles.size())
            {
                Database::Results kDate(0);
                if (kDatabase.Execute(kDate, "Select DateTime from ScannedFiles where Path = ? LIMIT 1", -1))
                {
                    for (std::vector<Path_004a5850>::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
                    {
                        if (!IsFileCached_004a5850(kDate, *it))
                            return false;
                    }
                    return true;
                }
            }
        }
    }
    return false;
}
