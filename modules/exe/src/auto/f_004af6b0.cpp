// c5d-cflags: -/EHsc -/GL +/GS-
// Fills a Lua table with everything that has leaderboards: the game itself, its two expansions, and each mod that
// says so in its properties.
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: SDK (Windows)
struct GUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

namespace Localization
{
// src: SDK
class String
{
public:
    // src: SDK
    __declspec(dllimport) String(const String& kOther);
    // src: SDK
    __declspec(dllimport) virtual ~String();
    // src: SDK
    __declspec(dllimport) const char* toUTF8();

    char m_ac04[0x4c];
};
// src: SDK
__declspec(dllimport) String Lookup(const char* szKey);
}

// The ids of the game and its expansions.
static const GUID s_kBaseGuid_004af6b0 = {0x478f7a6e, 0x9126, 0x4a1c, {0x8e, 0xcd, 0x7b, 0x97, 0x1e, 0x99, 0xa2, 0xb1}};
static const GUID s_kExp1Guid_004af6b0 = {0xc3b2b6b3, 0x439c, 0x480b, {0x85, 0x36, 0x1c, 0xf3, 0x9f, 0xcf, 0xc6, 0x82}};
static const GUID s_kExp2Guid_004af6b0 = {0x83f34ff0, 0x3d60, 0x43e7, {0xae, 0xdb, 0x82, 0xc7, 0x98, 0x67, 0xee, 0x3f}};

// src: GUESS (confidence: low) [0x0094616c]
extern const char g_szGuidFormat_0094616c[];
// src: GUESS (confidence: low) [0x00946290]
extern const char g_szGuidFormat_00946290[];
// src: GUESS (confidence: low) [0x009462e8]
extern const char g_szGuidFormat_009462e8[];
// src: GUESS (confidence: low) [0x00946360]
extern const char g_szModID_00946360[];
// src: GUESS (confidence: low) [0x00946368]
extern const char g_szVersion_00946368[];

// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szOut, const char* szFormat, ...);

// src: GUESS (confidence: low)
__forceinline void FormatGuid_004af6b0(char* szOut, const char* szFormat, GUID kGuid)
{
    Format_007747f0(szOut, szFormat, kGuid.Data1, kGuid.Data2, kGuid.Data3, kGuid.Data4[0], kGuid.Data4[1], kGuid.Data4[2],
                    kGuid.Data4[3], kGuid.Data4[4], kGuid.Data4[5], kGuid.Data4[6], kGuid.Data4[7]);
}

// src: GUESS (confidence: low)
struct EngineOwner_004af6b0
{
    char m_ac0000[0xaf8];
    Database::Connection m_kModsDb;  // +0xaf8
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004af6b0* g_pEngineOwner_004af6b0;

// src: GUESS (confidence: low)
class Leaderboards_004af6b0
{
public:
    // src: GUESS (confidence: low) [0x004af1d0]
    void AddEntry(lua_State* L, const char* szId, const char* szName, int iTable, int* piNext);
    // src: GUESS (confidence: low) [0x004af6b0]
    void PushAll(lua_State* L);
};

void Leaderboards_004af6b0::PushAll(lua_State* L)
{
    lua_createtable(L, 0, 0);
    int iTable = lua_gettop(L);
    int iNext = 1;

    Database::Results kMods(0);
    Database::Connection* pDb = &g_pEngineOwner_004af6b0->m_kModsDb;
    Database::Results kSupports(0);
    pDb->Execute(kSupports, "SELECT Value from ModProperties where Name = 'SupportsLeaderboards' and ModID = ? and "
                            "Version = ? LIMIT 1", -1);
    Database::Results kName(0);
    pDb->Execute(kName, "SELECT Name from ModEntryPoints where Type = 'Custom' and ModID = ? and Version = ? "
                        "LIMIT 1", -1);

    char szGuid[64] = { 0 };
    FormatGuid_004af6b0(szGuid, g_szGuidFormat_0094616c, s_kBaseGuid_004af6b0);
    AddEntry(L, szGuid, Localization::Lookup("TXT_KEY_LEADERBOARD_CIV5BASE_NAME").toUTF8(), iTable, &iNext);

    FormatGuid_004af6b0(szGuid, g_szGuidFormat_00946290, s_kExp1Guid_004af6b0);
    AddEntry(L, szGuid, Localization::Lookup("TXT_KEY_LEADERBOARD_CIV5EXP1_NAME").toUTF8(), iTable, &iNext);

    FormatGuid_004af6b0(szGuid, g_szGuidFormat_009462e8, s_kExp2Guid_004af6b0);
    AddEntry(L, szGuid, Localization::Lookup("TXT_KEY_LEADERBOARD_CIV5EXP2_NAME").toUTF8(), iTable, &iNext);

    if (pDb->Execute(kMods, "SELECT ModID, Version from Mods", -1))
    {
        while (kMods.Step())
        {
            const char* szModId = kMods.GetText(g_szModID_00946360);
            int iVersion = kMods.GetInt(g_szVersion_00946368);
            int iSupports = 0;
            kSupports.Bind(1, szModId, -1, false);
            kSupports.Bind(2, iVersion);
            if (kSupports.Step())
                iSupports = kSupports.GetInt(0);
            kSupports.Reset();
            if (iSupports != 0)
            {
                kName.Bind(1, szModId, -1, false);
                kName.Bind(2, iVersion);
                if (kName.Step())
                {
                    const char* szName = kName.GetText(0);
                    AddEntry(L, szModId, szName, iTable, &iNext);
                }
                kName.Reset();
            }
        }
    }
}
