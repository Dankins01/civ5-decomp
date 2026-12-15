// c5d-cflags: -/EHsc -/GL
// Marks an advisor message as viewed (prepared insert) or clears it (one-off delete).
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class AdvisorMessageDatabase_004b8360
{
public:
    // src: GUESS (confidence: low) [0x004b8360]
    void SetMessageViewed(const char* szMessageName, bool bViewed);

    // src: GUESS (confidence: low)
    Database::Connection m_db;                  // +0x0
    char m_padConnection[0xbc - sizeof(Database::Connection)];
    // src: GUESS (confidence: low)
    Database::Results m_kMarkViewed;            // +0xbc
};

void AdvisorMessageDatabase_004b8360::SetMessageViewed(const char* szMessageName, bool bViewed)
{
    if (bViewed)
    {
        m_kMarkViewed.Bind(1, szMessageName, true);
        m_kMarkViewed.Step();
        m_kMarkViewed.Reset();
        return;
    }
    Database::Results kResults(0);
    if (m_db.Execute(kResults, "DELETE FROM AdvisorMessagesViewed where MessageName = ?", -1))
    {
        kResults.Bind(1, szMessageName, true);
        kResults.Step();
    }
}
