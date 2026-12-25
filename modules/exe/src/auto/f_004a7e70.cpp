// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads the game's own database; after a change it is made anew first.
#include "Database/Connection.h"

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
// src: GUESS (confidence: low) [0x00b4f468]
extern bool g_flag_00ccef38;
// src: GUESS (confidence: low) [0x004a5ad0]
bool LoadCoreDatabase_004a5ad0(Database::Connection& kDatabase, bool bTexts);
// src: GUESS (confidence: low) [0x004a7110]
bool CreateCoreDatabase_004a7110(Database::Connection* pConnection);

// src: GUESS (confidence: low) [0x004a7e70]
bool ReloadCoreDatabase_004a7e70(Database::Connection& kDatabase)
{
    if (!g_flag_00ccef38)
        return LoadCoreDatabase_004a5ad0(kDatabase, true);
    Database::Connection kNew;
    kNew.SetLogger(new Logger_00494950);
    if (kNew.Open(0, 6))
    {
        const bool bDone = CreateCoreDatabase_004a7110(&kNew);
        kNew.Close();
        if (bDone)
            return LoadCoreDatabase_004a5ad0(kDatabase, true);
    }
    return false;
}
