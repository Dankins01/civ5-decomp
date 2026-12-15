// c5d-cflags: -/EHsc
// The SDK's database interface (CvGameDatabase/include/DatabaseResults.h, Database.h) and the
// Steamworks remote-storage interface, declared with only the members used here.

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
        __declspec(dllimport) bool Bind(int idx, int iValue);
        // src: SDK
        __declspec(dllimport) __int64 GetInt64(int iColumn);

    private:
        int m_data[0xf];    // Command, columns, single-query flag, column hash map
    };

    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) bool Execute(Results& kResults, const char* szCommand, int lenCommand = -1) const;
    };
}

#define V4(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3();
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)

// Steamworks ISteamRemoteStorage; only the slot used here is named.
// src: SDK
class ISteamRemoteStorage
{
public:
    V16(0) V16(1) V4(2) virtual void v37_0();
    // A call taking a PublishedFileId_t; which one depends on the Steamworks version.
    // src: GUESS (confidence: low)
    virtual unsigned __int64 PublishedFileCall(unsigned __int64 ulPublishedFileId) = 0;   // +0x94
};

// src: SDK
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();

// src: GUESS (confidence: low)
struct DatabaseOwner_00414030
{
    char m_pad[0x3c];
    // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;   // +0x3c

    const Database::Connection& GetDatabase() const { return m_kDatabase; }
};

// src: GUESS (confidence: low)
class WorkshopMods_00414030
{
public:
    // Looks up the published Steam Workshop file for a mod and passes it to remote storage.
    // src: GUESS (confidence: low) [0x00414030]
    void PublishedFileForMod(const char* szModId, int iVersion);

    char m_pad[0x28];
    // src: GUESS (confidence: low)
    DatabaseOwner_00414030* m_pOwner;   // +0x28
};

void WorkshopMods_00414030::PublishedFileForMod(const char* szModId, int iVersion)
{
    const Database::Connection& kDatabase = m_pOwner->GetDatabase();
    Database::Results kResults;
    if (kDatabase.Execute(kResults,
            "SELECT PublishedFileId from SteamWorkshopMods where ModId = ? and Version = ?"))
    {
        kResults.Bind(1, szModId);
        kResults.Bind(2, iVersion);
        if (kResults.Step())
        {
            unsigned __int64 ulId = kResults.GetInt64(0);
            SteamRemoteStorage()->PublishedFileCall(ulId);
        }
    }
}
