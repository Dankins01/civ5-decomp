// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Stores the setup of a game in the database of the advanced settings, in place of what it held before.
#include <string>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class Info_004b84f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Rules_004b84f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumVictoryInfos();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual Info_004b84f0* __stdcall GetCivilizationInfo(int i);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual Info_004b84f0* __stdcall GetEraInfo(int i);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual Info_004b84f0* __stdcall GetGameSpeedInfo(int i);
    // src: GUESS (confidence: low)
    virtual Info_004b84f0* __stdcall GetHandicapInfo(int i);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual Info_004b84f0* __stdcall GetVictoryInfo(int i);
};
// src: GUESS (confidence: low)
class Game_00494fd0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused004();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetCivilizationAdjective(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetCivilizationAdjectiveKey(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetCivilizationDescription(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetCivilizationDescriptionKey(int iPlayer);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCivilization(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetCivilizationShortDescription(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetCivilizationShortDescriptionKey(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumGameOptions();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetGameOption(int iOption, char* szName, unsigned int uiSize, int* piValue);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumMapOptions();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetMapOption(int iOption, char* szName, unsigned int uiSize, int* piValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameSpeed();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetHandicap(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsVictory(int iVictory);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetLeaderName(int iPlayer);
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetLeaderNameKey(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetMapScriptName();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused128();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMaxTurns();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused140();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumMinorCivs();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused158();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomWorldSize();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomMapScript();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused164();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused168();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused178();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused200();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused204();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused208();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused210();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused214();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused218();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused220();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused224();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused228();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused230();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused234();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused238();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused240();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused244();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused248();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused250();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused254();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused258();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused260();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused264();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused268();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused270();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused274();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused278();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused280();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused284();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused288();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused290();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused294();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused298();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f8();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused300();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused304();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused310();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused314();
    // src: GUESS (confidence: low)
    virtual Info_004b84f0* __stdcall GetWorldInfo();
};
// src: GUESS (confidence: low)
template <class T> struct Lent_004b84f0
{
    // src: GUESS (confidence: low)
    __forceinline ~Lent_004b84f0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_004b84f0<Rules_004b84f0> CreateRules_004b84f0();

// src: GUESS (confidence: low)
__forceinline void Bind_004b84f0(Database::Results& kResults, int iColumn, const std::string& strText)
{
    kResults.Bind(iColumn, strText.c_str(), true);
}
// src: GUESS (confidence: low)
class Settings_00494fd0 : public Database::Connection
{
public:
    // src: GUESS (confidence: low) [0x004b84f0]
    void Store(Game_00494fd0* pGame);
};

void Settings_00494fd0::Store(Game_00494fd0* pGame)
{
    ExecuteMultiple("DELETE FROM AdvancedSettings;DELETE FROM AdvancedSettings_Civilizations;"
                    "DELETE FROM AdvancedSettings_DisabledVictoryTypes;DELETE FROM AdvancedSettings_GameOptions;"
                    "DELETE FROM AdvancedSettings_MapOptions;", -1);
    {
        Database::Results kResults(0);
        if (Execute(kResults, "INSERT INTO AdvancedSettings(NumCityStates, MapType, MapSize, GameSpeed, StartEra, "
                              "MaxTurns) VALUES (?,?,?,?,?,?);", -1))
        {
            Rules_004b84f0* pRules = CreateRules_004b84f0().Detach();
            kResults.Bind(1, pGame->GetNumMinorCivs());
            if (pGame->IsRandomMapScript())
                kResults.BindNULL(2);
            else
                Bind_004b84f0(kResults, 2, pGame->GetMapScriptName());
            if (pGame->IsRandomWorldSize())
                kResults.BindNULL(3);
            else
            {
                Info_004b84f0* pWorld = pGame->GetWorldInfo();
                kResults.Bind(3, pWorld->GetType(), true);
                pWorld->Release();
            }
            Info_004b84f0* pSpeed = pRules->GetGameSpeedInfo(pGame->GetGameSpeed());
            if (pSpeed != 0)
                kResults.Bind(4, pSpeed->GetType(), true);
            else
                kResults.BindNULL(4);
            Info_004b84f0* pEra = pRules->GetEraInfo(pGame->GetEra());
            if (pEra != 0)
                kResults.Bind(5, pEra->GetType(), true);
            else
                kResults.BindNULL(5);
            const int iMaxTurns = pGame->GetMaxTurns();
            if (iMaxTurns > 0)
                kResults.Bind(6, iMaxTurns);
            else
                kResults.BindNULL(6);
            kResults.Execute();
            kResults.Reset();
            if (pEra != 0)
                pEra->Release();
            if (pSpeed != 0)
                pSpeed->Release();
            pRules->Release();
        }
    }
    {
        Rules_004b84f0* pRules = CreateRules_004b84f0().Detach();
        {
            Database::Results kResults(0);
            if (Execute(kResults, "INSERT INTO AdvancedSettings_Civilizations(PlayerId, TeamId, CivilizationType, "
                                  "LeaderName, CivilizationDescription, CivilizationShortDescription, "
                                  "CivilizationAdjective, Difficulty) VALUES(?,?,?,?,?,?,?,?)", -1))
            {
                for (int i = 0; i < 63; ++i)
                {
                    if (i > 0 && pGame->GetSlotStatus(i) != 1)
                        continue;
                    const int iHandicap = pGame->GetHandicap(i);
                    const int iCivilization = pGame->GetCivilization(i);
                    const int iTeam = pGame->GetTeam(i);
                    kResults.Bind(1, i);
                    kResults.Bind(2, iTeam);
                    if (iCivilization != -1)
                    {
                        Info_004b84f0* pCivilization = pRules->GetCivilizationInfo(iCivilization);
                        if (pCivilization != 0)
                            kResults.Bind(3, pCivilization->GetType(), true);
                        {
                            const std::string strLeaderNameKey = pGame->GetLeaderNameKey(i);
                            const std::string strLeaderName = pGame->GetLeaderName(i);
                            if (strLeaderNameKey == strLeaderName)
                                kResults.Bind(4, strLeaderName.c_str(), true);
                            else
                                kResults.BindNULL(4);
                            const std::string strCivilizationDescriptionKey = pGame->GetCivilizationDescriptionKey(i);
                            const std::string strCivilizationDescription = pGame->GetCivilizationDescription(i);
                            if (strCivilizationDescription == strCivilizationDescriptionKey)
                                kResults.Bind(5, strCivilizationDescription.c_str(), true);
                            else
                                kResults.BindNULL(5);
                            const std::string strCivilizationShortDescriptionKey = pGame->GetCivilizationShortDescriptionKey(i);
                            const std::string strCivilizationShortDescription = pGame->GetCivilizationShortDescription(i);
                            if (strCivilizationShortDescription == strCivilizationShortDescriptionKey)
                                kResults.Bind(6, strCivilizationShortDescription.c_str(), true);
                            else
                                kResults.BindNULL(6);
                            const std::string strCivilizationAdjectiveKey = pGame->GetCivilizationAdjectiveKey(i);
                            const std::string strCivilizationAdjective = pGame->GetCivilizationAdjective(i);
                            if (strCivilizationAdjectiveKey == strCivilizationAdjective)
                                kResults.Bind(7, strCivilizationAdjective.c_str(), true);
                            else
                                kResults.BindNULL(7);
                        }
                        if (pCivilization != 0)
                            pCivilization->Release();
                    }
                    else
                    {
                        kResults.BindNULL(3);
                        kResults.BindNULL(4);
                        kResults.BindNULL(5);
                        kResults.BindNULL(6);
                        kResults.BindNULL(7);
                    }
                    Info_004b84f0* pHandicap = pRules->GetHandicapInfo(iHandicap);
                    if (pHandicap != 0)
                        kResults.Bind(8, pHandicap->GetType(), true);
                    kResults.Execute();
                    kResults.Reset();
                    if (pHandicap != 0)
                        pHandicap->Release();
                }
            }
        }
        if (pRules != 0)
            pRules->Release();
    }
    {
        Database::Results kResults(0);
        if (Execute(kResults, "INSERT INTO AdvancedSettings_DisabledVictoryTypes(VictoryType) VALUES(?)", -1))
        {
            Rules_004b84f0* pRules = CreateRules_004b84f0().Detach();
            const int iCount = pRules->GetNumVictoryInfos();
            for (int i = 0; i < iCount; ++i)
            {
                Info_004b84f0* pVictory = pRules->GetVictoryInfo(i);
                if (pVictory != 0)
                {
                    if (!pGame->IsVictory(i))
                    {
                        kResults.Bind(1, pVictory->GetType(), true);
                        kResults.Execute();
                        kResults.Reset();
                    }
                    pVictory->Release();
                }
            }
            pRules->Release();
        }
    }
    {
        Database::Results kResults(0);
        if (Execute(kResults, "INSERT INTO AdvancedSettings_GameOptions(Name, Value) VALUES(?,?);", -1))
        {
            const int iCount = pGame->GetNumGameOptions();
            for (int i = 0; i < iCount; ++i)
            {
                char szName[256] = {0};
                int iValue = 0;
                if (pGame->GetGameOption(i, szName, sizeof(szName), &iValue))
                {
                    kResults.Bind(1, szName, true);
                    kResults.Bind(2, iValue);
                    kResults.Execute();
                    kResults.Reset();
                }
            }
        }
    }
    {
        Database::Results kResults(0);
        if (Execute(kResults, "INSERT INTO AdvancedSettings_MapOptions(Name, Value) VALUES(?,?);", -1))
        {
            const int iCount = pGame->GetNumMapOptions();
            for (int i = 0; i < iCount; ++i)
            {
                char szName[256] = {0};
                int iValue = 0;
                if (pGame->GetMapOption(i, szName, sizeof(szName), &iValue))
                {
                    kResults.Bind(1, szName, true);
                    kResults.Bind(2, iValue);
                    kResults.Execute();
                    kResults.Reset();
                }
            }
        }
    }
}
