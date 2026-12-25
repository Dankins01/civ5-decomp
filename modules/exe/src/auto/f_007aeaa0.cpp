// c5d-cflags: -/EHsc -/GL
// Takes the sounds of a spoken language into use, or, if the game does not have that one, those of the first language.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct EngineOwner_007aeaa0
{
    // src: GUESS (confidence: low) [0x00494510]
    void SetSpokenLanguagePath(const char* szPath, int iUnknown);
    char m_ac000[0x944];        // src: GUESS (confidence: low)
    Database::Connection m_db;  // +0x944  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007aeaa0* g_pEngineOwner_007aeaa0;

// src: GUESS (confidence: low) [0x007aeaa0]
bool __stdcall UseSpokenLanguage_007aeaa0(const char* szLanguage)
{
    bool bFound = false;
    {
        Database::Results kResults(0);
        Database::Connection& kDatabase = g_pEngineOwner_007aeaa0->m_db;
        if (kDatabase.Execute(kResults, "Select Path from Localization.SpokenLanguages where Type = ? LIMIT 1", -1))
        {
            kResults.Bind(1, szLanguage, -1, false);
            if (kResults.Step())
            {
                const char* szPath = kResults.GetText(0);
                g_pEngineOwner_007aeaa0->SetSpokenLanguagePath(szPath, 0);
                bFound = true;
            }
        }
    }
    if (!bFound)
    {
        Database::Results kResults(0);
        Database::Connection& kDatabase = g_pEngineOwner_007aeaa0->m_db;
        if (kDatabase.Execute(kResults, "Select Path from Localization.SpokenLanguages where ID = 0 LIMIT 1", -1)
            && kResults.Step())
        {
            const char* szPath = kResults.GetText(0);
            g_pEngineOwner_007aeaa0->SetSpokenLanguagePath(szPath, 0);
            bFound = true;
        }
    }
    return bFound;
}
