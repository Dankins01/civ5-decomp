// Whether a Steam game id is this game's own; false when Steam isn't there.

// src: LIB
class ISteamUtils;
// src: LIB [0x00939e24]
extern "C" __declspec(dllimport) ISteamUtils* __cdecl SteamUtils();

// A Steam game id: the application in the low 24 bits, then a type and a mod id.
// src: GUESS (confidence: medium)
class GameID_004a12e0
{
public:
    GameID_004a12e0(unsigned int uiAppID)
    {
        m_ulId = 0;
        m_kParts.m_uiAppID = uiAppID;
    }
    bool operator==(const GameID_004a12e0& o) const
    {
        return m_ulId == o.m_ulId;
    }

    struct Parts
    {
        // src: GUESS (confidence: medium)
        unsigned int m_uiAppID : 24;
        // src: GUESS (confidence: medium)
        unsigned int m_uiType : 8;
        // src: GUESS (confidence: medium)
        unsigned int m_uiModID : 32;
    };
    union
    {
        // src: GUESS (confidence: medium)
        unsigned __int64 m_ulId;
        // src: GUESS (confidence: medium)
        Parts m_kParts;
    };
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // The linker folded this with the constant function of f_00492fc0.cpp.
    // src: GUESS (confidence: low) [0x00492fc0]
    unsigned int GetAppId();
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class SteamHost_004a12e0
{
public:
    // src: GUESS (confidence: low) [0x004a12e0]
    bool IsThisGame(GameID_004a12e0 kGame);
};

bool SteamHost_004a12e0::IsThisGame(GameID_004a12e0 kGame)
{
    if (SteamUtils() != 0 && GameID_004a12e0(g_pEngineOwner_0076c1c0->GetAppId()) == kGame)
        return true;
    return false;
}
