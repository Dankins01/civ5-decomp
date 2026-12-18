// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string vector
// Registers each language's text table: adds the language to LanguagePriorities, copies the
// table's rows into LocalizedText, then replaces the table with a view on LocalizedText whose
// triggers send inserts, updates and deletes there.
#include <string>
#include <vector>
#include "Database/Connection.h"
#include "Database/Results.h"

// The column names of one language's text table.
// src: GUESS (confidence: low)
struct LanguageTable_004b1c30
{
    // src: GUESS (confidence: medium)
    std::string m_language;
    // src: GUESS (confidence: medium)
    std::string m_table;
    // src: GUESS (confidence: medium)
    std::string m_tagColumn;
    // src: GUESS (confidence: medium)
    std::string m_textColumn;
    // src: GUESS (confidence: medium)
    std::string m_pluralityColumn;
    // src: GUESS (confidence: medium)
    std::string m_genderColumn;
};

// src: GUESS (confidence: medium) [0x0040a140]
void FormatBuffer128_0062b610(char* buffer, const char* format, ...);
// src: GUESS (confidence: medium) [0x004ac940]
void FormatBuffer256(char* buffer, const char* format, ...);
// src: GUESS (confidence: medium) [0x0040a120]
void FormatBuffer512_0068a250(char* buffer, const char* format, ...);

// src: GUESS (confidence: medium) [0x004b1c30]
bool __stdcall RegisterLanguageTables_004b1c30(Database::Connection& kDB, const std::vector<LanguageTable_004b1c30>& kTables)
{
    kDB.BeginTransaction();
    Database::Results kInsertPriority;
    kDB.Execute(kInsertPriority, "INSERT OR IGNORE INTO LanguagePriorities(LanguageSet, Language, Priority) VALUES(?, ?, 100)", -1);
    for (std::vector<LanguageTable_004b1c30>::const_iterator it = kTables.begin(); it != kTables.end(); ++it)
    {
        const char* szLanguage = it->m_language.c_str();
        const char* szTable = it->m_table.c_str();
        const char* szTag = it->m_tagColumn.c_str();
        const char* szText = it->m_textColumn.c_str();
        const char* szGender = it->m_genderColumn.c_str();
        const char* szPlurality = it->m_pluralityColumn.c_str();

        kInsertPriority.Bind(1, szLanguage, true);
        kInsertPriority.Bind(2, szLanguage, true);
        kInsertPriority.Execute();
        kInsertPriority.Reset();

        char szCopy[256] = {0};
        FormatBuffer256(szCopy, "INSERT INTO LocalizedText('Language', 'Tag', 'Text', 'Gender', 'Plurality') SELECT '%s', %s, %s, %s, %s from %s",
            szLanguage, szTag, szText, szGender, szPlurality, szTable);
        char szDrop[128] = {0};
        FormatBuffer128_0062b610(szDrop, "DROP TABLE %s", szTable);
        char szView[256] = {0};
        FormatBuffer256(szView, "CREATE VIEW %s AS SELECT Tag, Text, Gender, Plurality from LocalizedText where Language = '%s'",
            szTable, szLanguage);
        char szInsert[512] = {0};
        FormatBuffer512_0068a250(szInsert, "CREATE TRIGGER %s_insert INSTEAD OF INSERT ON %s BEGIN insert into LocalizedText(Language, Tag, Text, Gender, Plurality) VALUES('%s', NEW.%s, NEW.%s, NEW.%s, NEW.%s); END",
            szTable, szTable, szLanguage, szTag, szText, szGender, szPlurality);
        char szUpdate[512] = {0};
        FormatBuffer512_0068a250(szUpdate, "CREATE TRIGGER %s_update INSTEAD OF UPDATE ON %s BEGIN UPDATE LocalizedText SET Text = NEW.%s , Gender = NEW.%s, Plurality = NEW.%s WHERE Language = '%s' and Tag = NEW.%s; END",
            szTable, szTable, szText, szGender, szPlurality, szLanguage, szTag);
        char szDelete[512] = {0};
        FormatBuffer512_0068a250(szDelete, "CREATE TRIGGER %s_delete INSTEAD OF DELETE ON %s BEGIN DELETE from LocalizedText where Language = '%s' and Tag = OLD.%s; END",
            szTable, szTable, szLanguage, szTag);

        kDB.Execute(szCopy, -1);
        kDB.Execute(szDrop, -1);
        kDB.Execute(szView, -1);
        kDB.Execute(szInsert, -1);
        kDB.Execute(szUpdate, -1);
        kDB.Execute(szDelete, -1);
    }
    kDB.EndTransaction();
    return true;
}
