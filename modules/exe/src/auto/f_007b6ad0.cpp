// Builds SQL statements for a record (through its own vtable slot 1, which also takes a slot of
// the record's slot table), runs them on the database connection inside one transaction and
// frees the slot again. Returns whether the statements ran; false when building them failed.
#include "Database/Connection.h"

// Declared as in f_0040fee0.cpp.
// src: GUESS (confidence: low)
class Slots_0040fee0
{
public:
    // src: GUESS (confidence: low) [0x0040fee0]
    void FreeSlot(int iSlot);

    char m_ac00[0x30];
    // src: GUESS (confidence: low)
    void** m_ppSlots;           // +0x30
    // src: GUESS (confidence: low)
    unsigned int m_uiSlots;     // +0x34
};

// src: GUESS (confidence: low)
struct Record_007b6ad0
{
    char m_ac000[0x13c];
    // src: GUESS (confidence: low)
    Slots_0040fee0 m_kSlots;   // +0x13c
};

// src: GUESS (confidence: low)
class SqlWriter_007b6ad0
{
public:
    virtual void v00();
    // Builds the statements; returns the slot it used, or a negative value on failure.
    // src: GUESS (confidence: low)
    virtual int BuildStatements(Record_007b6ad0* pRecord, int iArg1, int iArg2, int iArg3, const char** ppszSql,
                                int* piLength);

    // src: GUESS (confidence: low) [0x007b6ad0]
    bool Write(Record_007b6ad0* pRecord, int iArg1, int iArg2, int iArg3);

private:
    // src: GUESS (confidence: low)
    Database::Connection* m_pConnection;   // +0x04
};

bool SqlWriter_007b6ad0::Write(Record_007b6ad0* pRecord, int iArg1, int iArg2, int iArg3)
{
    const char* pszSql = 0;
    int iLength = 0;
    int iSlot = BuildStatements(pRecord, iArg1, iArg2, iArg3, &pszSql, &iLength);
    if (iSlot < 0)
        return false;
    m_pConnection->BeginTransaction();
    bool bResult = m_pConnection->ExecuteMultiple(pszSql, iLength);
    m_pConnection->EndTransaction();
    pRecord->m_kSlots.FreeSlot(iSlot);
    return bResult;
}
