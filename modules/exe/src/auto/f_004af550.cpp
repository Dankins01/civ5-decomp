// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-pch: string
// Writes how a game ended to the leaderboards' log.
#include <string>

// src: SDK (Windows)
struct FILETIME
{
    unsigned long dwLowDateTime;
    unsigned long dwHighDateTime;
};
// src: SDK (Windows)
struct _SYSTEMTIME
{
    unsigned short m_aus[8];  // src: GUESS (confidence: low)
};
// src: LIB (Windows API)
extern "C" __declspec(dllimport) int __stdcall FileTimeToSystemTime(const FILETIME* pFileTime,
                                                                    _SYSTEMTIME* pSystemTime);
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
    char m_ac04[0x4c];  // src: GUESS (confidence: low)
};
// src: SDK
__declspec(dllimport) String ConvertUTCDateTimetoLocalTZDateTime(_SYSTEMTIME& kTime, const char* szDateFormat,
                                                                 const char* szTimeFormat);
}
// src: SDK
class FILogFile
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: SDK
    virtual void Msg(const char* szFormat, ...);
};
// src: SDK
class FLogFileMgr
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual FILogFile* GetLog(const char* szName, int iFlags, int iUnknown);
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual bool IsLogging();
};
extern "C" FLogFileMgr* s_pLogFileMgr;

// src: GUESS (confidence: low)
__forceinline FILogFile* GetLog_004af550()
{
    FLogFileMgr* pManager = s_pLogFileMgr;
    if (pManager && pManager->IsLogging())
        return pManager->GetLog("leaderboards.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
class GameResult_004af550
{
public:
    // src: GUESS (confidence: low) [0x004af550]
    void Log() const;

    int m_i00;  // src: GUESS (confidence: low)
    int m_iHandicap;  // src: GUESS (confidence: low)
    std::string m_strMapName;  // src: GUESS (confidence: low)
    std::string m_strWorldSize;  // src: GUESS (confidence: low)
    std::string m_strGameSpeed;  // src: GUESS (confidence: low)
    int m_iStartEra;  // src: GUESS (confidence: low)
    bool m_bPlayerTeamWon;  // src: GUESS (confidence: low)
    int m_iWinningTurn;  // src: GUESS (confidence: low)
    int m_iVictoryType;  // src: GUESS (confidence: low)
    int m_iWinningTeamLeaderCiv;  // src: GUESS (confidence: low)
    FILETIME m_kEndTime;  // src: GUESS (confidence: low)
};

void GameResult_004af550::Log() const
{
    FILogFile* pLog = GetLog_004af550();
    if (pLog)
    {
        pLog->Msg("handicap: %i", m_iHandicap);
        pLog->Msg("mapName: %s", m_strMapName.c_str());
        pLog->Msg("worldSize: %s", m_strWorldSize.c_str());
        pLog->Msg("gameSpeed: %s", m_strGameSpeed.c_str());
        pLog->Msg("startEra: %i", m_iStartEra);
        pLog->Msg("playerTeamWon: %d", m_bPlayerTeamWon);
        pLog->Msg("winningTurn: %i", m_iWinningTurn);
        pLog->Msg("victoryType: %i", m_iVictoryType);
        pLog->Msg("winningTeamLeaderCiv: %i", m_iWinningTeamLeaderCiv);
        FILETIME kEndTime;
        kEndTime.dwHighDateTime = m_kEndTime.dwHighDateTime;
        kEndTime.dwLowDateTime = m_kEndTime.dwLowDateTime;
        _SYSTEMTIME kTime;
        FileTimeToSystemTime(&kEndTime, &kTime);
        Localization::String strTime = Localization::ConvertUTCDateTimetoLocalTZDateTime(kTime, 0, 0);
        pLog->Msg("gameEndTime: %s", strTime.toUTF8());
    }
}
