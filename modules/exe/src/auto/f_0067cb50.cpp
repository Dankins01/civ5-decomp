// c5d-cflags: -/EHsc -/GL
// The SDK's database and localization DLL interfaces (CvGameDatabase/include/DatabaseResults.h,
// Database.h), declared with only the members used here.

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
        __declspec(dllimport) bool Bind(int idx, const char* szValue, bool bMakeCopy = true);
        // src: SDK
        __declspec(dllimport) bool GetBool(int iColumn);

    private:
        int m_data[0xf];     // Command, columns, single-query flag, column hash map
    };

    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) bool Execute(Results& kResults, const char* szCommand, int lenCommand = -1) const;
    };
}

namespace Localization
{
    // src: SDK
    class Language
    {
    public:
        // src: SDK
        __declspec(dllimport) const char* GetType() const;
    };

    // src: SDK
    __declspec(dllimport) const Language& GetCurrentLanguage();
}

// src: EXE [0x00971e4c]
extern "C" char aSelectUseExtendedFont_00971e4c[];

// src: GUESS (confidence: low)
struct Global_0067cb50
{
    char m_pad[0x944];
    // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;   // +0x944

    const Database::Connection& GetDatabase() const { return m_kDatabase; }
};

// src: GUESS (confidence: low) [0x00b49338]
extern Global_0067cb50* g_global_0067cb50;

// src: GUESS (confidence: low)
class FontSettings_0067cb50
{
public:
    // Reads Languages.UseExtendedFont for the current language.
    // src: GUESS (confidence: medium) [0x0067cb50]
    void LoadUseExtendedFont();

    char m_pad[0x980a];
    // src: GUESS (confidence: medium)
    bool m_bUseExtendedFont;            // +0x980a
};

void FontSettings_0067cb50::LoadUseExtendedFont()
{
    m_bUseExtendedFont = false;
    Database::Results kResults;
    if (g_global_0067cb50->GetDatabase().Execute(kResults, aSelectUseExtendedFont_00971e4c))
    {
        kResults.Bind(1, Localization::GetCurrentLanguage().GetType());
        kResults.Step();
        m_bUseExtendedFont = kResults.GetBool(0);
    }
}
