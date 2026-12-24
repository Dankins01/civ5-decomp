// c5d-cflags: -/EHsc -/GL +/GS-
// Reads from a database how each language names its table of texts and the columns in it.
#include <string>
#include <vector>

// src: SDK
namespace Database
{
    // src: SDK
    class Results
    {
    public:
        // src: SDK
        __declspec(dllimport) Results(const char* szColumns = 0);
        // src: SDK
        __declspec(dllimport) virtual ~Results();
        // src: SDK
        __declspec(dllimport) bool Step();
        // src: SDK
        __declspec(dllimport) bool Reset();
        // src: SDK
        __declspec(dllimport) const char* GetText(int iColumn);
        int m_data[0xf];
    };
    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) bool Execute(Results& kResults, const char* szStatement, int nByte = -1) const;
        int m_i00;
    };
}

// src: GUESS (confidence: low)
struct Record_004b2780
{
    std::string m_strType;
    std::string m_strTable;
    std::string m_strTag;
    std::string m_strText;
    std::string m_strPlurality;
    std::string m_strGender;
};
// src: GUESS (confidence: low)
class Records_004b2780
{
public:
    // src: GUESS (confidence: low) [0x004b22c0]
    void reserve(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x004b26f0]
    void push_back(const Record_004b2780& kRecord);
    int m_ai00[4];
};

// src: GUESS (confidence: low) [0x004b2780]
bool __stdcall ReadLanguages_004b2780(const Database::Connection& kDatabase, Records_004b2780& kRecords)
{
    Database::Results kResults;
    if (kDatabase.Execute(kResults, "select Type, TableName, TagColumnName, TextColumnName, PluralityColumnName, GenderColumnName from Languages"))
    {
        kRecords.reserve(10);
        while (kResults.Step())
        {
            Record_004b2780 kRecord;
            kRecord.m_strType = kResults.GetText(0);
            kRecord.m_strTable = kResults.GetText(1);
            kRecord.m_strTag = kResults.GetText(2);
            kRecord.m_strText = kResults.GetText(3);
            kRecord.m_strPlurality = kResults.GetText(4);
            kRecord.m_strGender = kResults.GetText(5);
            kRecords.push_back(kRecord);
        }
        kResults.Reset();
        return true;
    }
    return false;
}
