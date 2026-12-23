// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-pch: string
// Fills a Lua table with the rows of a leaderboard that have been read: who played, with what settings, and how
// the game ended.
#include <windows.h>
#include <string>
#include "LuaApi.h"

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
__declspec(dllimport) String ConvertUTCDateTimetoLocalTZDateTime(SYSTEMTIME& kTime, const char* szDateFormat,
                                                                 const char* szTimeFormat);
}

// Holds an object of the game until the end of a block.
// src: GUESS (confidence: low)
template <class T> struct Holder_004b00d0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_004b00d0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_004b00d0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;
};
// src: GUESS (confidence: low)
template <class T> struct Created_004b00d0
{
    // src: GUESS (confidence: low)
    Created_004b00d0(const Created_004b00d0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_004b00d0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }

    T* m_p;
};

// src: GUESS (confidence: low)
class Info_004b00d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Game_004b00d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual Info_004b00d0* __stdcall GetEraInfo(int iEra);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual Info_004b00d0* __stdcall GetHandicapInfo(int iHandicap);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual Info_004b00d0* __stdcall GetVictoryInfo(int iVictory);
};
// src: GUESS (confidence: low) [0x006c7ea0]
Created_004b00d0<Game_004b00d0> CreateGame_004b00d0();

// src: GUESS (confidence: low)
struct Row_004b00d0
{
    std::string m_strPlayer;
    int m_iScore;            // +0x1c
    int m_iGlobalRank;       // +0x20
    int m_i24;
    int m_iCivilization;     // +0x28
    int m_iHandicap;         // +0x2c
    std::string m_strMap;    // +0x30
    std::string m_strWorld;  // +0x4c
    std::string m_strSpeed;  // +0x68
    int m_iStartEra;         // +0x84
    bool m_bTeamWon;         // +0x88
    int m_iWinningTurn;      // +0x8c
    int m_iVictory;          // +0x90
    int m_iWinnerCivilization;  // +0x94
    FILETIME m_kEndTime;     // +0x98
};
// src: GUESS (confidence: low)
class Leaderboard_004b00d0
{
public:
    // src: GUESS (confidence: low) [0x004b00d0]
    void PushRows(lua_State* L);

    char m_ac00[0x8c];
    Row_004b00d0* m_pBegin;  // +0x8c
    Row_004b00d0* m_pEnd;    // +0x90
};

void Leaderboard_004b00d0::PushRows(lua_State* L)
{
    Holder_004b00d0<Game_004b00d0> kGame(CreateGame_004b00d0().Detach());
    lua_createtable(L, 0, 0);
    int iTable = lua_gettop(L);
    int iNext = 1;
    for (Row_004b00d0* pRow = m_pBegin; pRow != m_pEnd; ++pRow)
    {
        lua_createtable(L, 0, 0);
        int iRow = lua_gettop(L);
        lua_pushstring(L, pRow->m_strPlayer.c_str());
        lua_setfield(L, iRow, "PlayerName");
        lua_pushinteger(L, pRow->m_iScore);
        lua_setfield(L, iRow, "Score");
        lua_pushinteger(L, pRow->m_iGlobalRank);
        lua_setfield(L, iRow, "GlobalRank");
        lua_pushinteger(L, pRow->m_iCivilization);
        lua_setfield(L, iRow, "Civ");

        Holder_004b00d0<Info_004b00d0> kHandicap(kGame->GetHandicapInfo(pRow->m_iHandicap));
        if (kHandicap.m_p != 0)
            lua_pushstring(L, kHandicap->GetType());
        else
            lua_pushstring(L, "HANDICAP_SETTLER");
        lua_setfield(L, iRow, "PlayerHandicapType");
        lua_pushstring(L, pRow->m_strMap.c_str());
        lua_setfield(L, iRow, "MapName");
        lua_pushstring(L, pRow->m_strWorld.c_str());
        lua_setfield(L, iRow, "WorldSize");
        lua_pushstring(L, pRow->m_strSpeed.c_str());
        lua_setfield(L, iRow, "GameSpeed");

        Holder_004b00d0<Info_004b00d0> kEra(kGame->GetEraInfo(pRow->m_iStartEra));
        if (kEra.m_p != 0)
            lua_pushstring(L, kEra->GetType());
        else
            lua_pushstring(L, "ERA_ANCIENT");
        lua_setfield(L, iRow, "StartEraType");
        lua_pushboolean(L, pRow->m_bTeamWon);
        lua_setfield(L, iRow, "PlayerTeamWon");
        lua_pushinteger(L, pRow->m_iWinningTurn);
        lua_setfield(L, iRow, "WinningTurn");

        const char* szVictory = 0;
        if (pRow->m_iVictory > -1)
        {
            Holder_004b00d0<Info_004b00d0> kVictory(kGame->GetVictoryInfo(pRow->m_iVictory));
            if (kVictory.m_p != 0)
                szVictory = kVictory->GetType();
        }
        lua_pushstring(L, szVictory);
        lua_setfield(L, iRow, "VictoryType");
        lua_pushinteger(L, pRow->m_iWinnerCivilization);
        lua_setfield(L, iRow, "WinningTeamLeaderCivilizationType");

        FILETIME kFileTime;
        kFileTime.dwHighDateTime = pRow->m_kEndTime.dwHighDateTime;
        kFileTime.dwLowDateTime = pRow->m_kEndTime.dwLowDateTime;
        SYSTEMTIME kTime;
        FileTimeToSystemTime(&kFileTime, &kTime);
        Localization::String strTime = Localization::ConvertUTCDateTimetoLocalTZDateTime(kTime, 0, 0);
        lua_pushstring(L, strTime.toUTF8());
        lua_setfield(L, iRow, "GameEndTime");

        lua_rawseti(L, iTable, iNext++);
    }
}
