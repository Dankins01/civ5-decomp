// c5d-cflags: -/EHsc -/GL
// Opens an in-memory database with a logger of its own, and fills it.

// The game database library's connection.
namespace Database
{
// src: GUESS (confidence: low)
class IDatabaseLogger
{
public:
    // src: GUESS (confidence: low)
    virtual ~IDatabaseLogger();
};
// src: GUESS (confidence: low)
class __declspec(dllimport) Connection
{
public:
    // src: EXE [0x0093907c]
    bool Open(const char* szFile, int iFlags);
    // src: EXE [0x00939080]
    void SetLogger(IDatabaseLogger* pLogger);
};
}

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
    __forceinline void* operator new(unsigned int uiSize) { return Alloc_004a0ef0(uiSize); }
    // src: GUESS (confidence: low)
    void operator delete(void* pBlock);
};
// src: GUESS (confidence: low) [0x004a7980]
bool FillDatabase_004a7980(Database::Connection* pConnection);

// src: GUESS (confidence: low)
class Object_00494950
{
public:
    // src: GUESS (confidence: low) [0x00494950]
    int OpenDatabase();
    char m_pad000[0x944];
    Database::Connection m_kConnection;  // +0x944, src: GUESS (confidence: low)
};

int Object_00494950::OpenDatabase()
{
    if (m_kConnection.Open(0, 6))
        m_kConnection.SetLogger(new Logger_00494950);
    return FillDatabase_004a7980(&m_kConnection) != 0;
}
