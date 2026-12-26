// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Adds a finished game to the hall of fame: who won how, when and as whom, and the DLC and mods that were in use.
#include <string>
#include <vector>
#include <windows.h>
#include "FStringA.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class Info_004acc40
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
class PlayerColorInfo_004acc40
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimaryColor();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondaryColor();
};
// src: GUESS (confidence: low)
class Team_004acc40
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
    virtual int __stdcall GetLeader();
};
// src: GUESS (confidence: low)
class Rules_004acc40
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
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual Info_004acc40* __stdcall GetCivilizationInfo(int i);
    // src: GUESS (confidence: low)
    virtual Info_004acc40* __stdcall GetColorInfo(int i);
    // src: GUESS (confidence: low)
    virtual Info_004acc40* __stdcall GetEraInfo(int i);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual Info_004acc40* __stdcall GetGameSpeedInfo(int i);
    // src: GUESS (confidence: low)
    virtual Info_004acc40* __stdcall GetHandicapInfo(int i);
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
    virtual PlayerColorInfo_004acc40* __stdcall GetPlayerColorInfo(int i);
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
    virtual Info_004acc40* __stdcall GetVictoryInfo(int i);
};
// src: GUESS (confidence: low)
class PreGame_004acc40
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
    virtual std::string __stdcall GetCivilizationDescription(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCivilization(int iPlayer);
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
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetLeaderName(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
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
    virtual void __stdcall Unused12c();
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
    virtual void __stdcall Unused144();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlayerColor(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused160();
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
    virtual void __stdcall Unused2fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused300();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused304();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused308();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused310();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused314();
    // src: GUESS (confidence: low)
    virtual Info_004acc40* __stdcall GetWorldInfo();
};
// src: GUESS (confidence: low)
class Game_004acc40
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGameTurn();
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
    virtual int __stdcall GetVictory();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWinner();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWinningTurn();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMultiplayer();
};
// src: GUESS (confidence: low)
template <class T> struct Lent_004acc40
{
    // src: GUESS (confidence: low)
    __forceinline ~Lent_004acc40()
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
// Holds an object until the end of the block.
// src: GUESS (confidence: low)
template <class T> struct Holder_004acc40
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_004acc40(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_004acc40() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_004acc40<Rules_004acc40> CreateRules_004acc40();
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_004acc40<PreGame_004acc40> CreatePreGame_004acc40();
// src: GUESS (confidence: low) [0x006c7f30]
Lent_004acc40<Game_004acc40> CreateGame_004acc40();
// src: GUESS (confidence: low) [0x006c7f90]
Lent_004acc40<Team_004acc40> CreateTeam_004acc40(int iTeam);

// src: GUESS (confidence: low)
class Path_004acae0
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_004acae0();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004acae0();
    // src: GUESS (confidence: low) [0x004d6e90]
    Path_004acae0& Assign(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    char m_ac00[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Folders_004acc10
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetPath(int iFolder);
};
// src: GUESS (confidence: low)
struct Global_004acc10
{
    int m_ai0[12];  // src: GUESS (confidence: low)
    Folders_004acc10 m_kFolders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_004acc10* g_pkGlobal_004acc10;
// src: GUESS (confidence: low) [0x004acae0]
bool OpenDatabase_004acae0(Database::Connection& kDatabase, Path_004acae0& kPath);

// src: GUESS (confidence: low)
struct Guid_004acc40
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_004acc40 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004acc40() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_004acc40(const Guid_004acc40& kId, Text_004acc40& strTo, int iFormat);
// src: GUESS (confidence: low)
class Package_004acc40
{
public:
    // src: GUESS (confidence: low) [0x00797040]
    Guid_004acc40 GetId() const;
    // src: GUESS (confidence: low) [0x00850d90]
    const char* GetName() const;
    // src: GUESS (confidence: low) [0x00797060]
    int GetVersion() const;
    char m_ac00[0x214];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mod_004acc40
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const char* GetId() const;
    // src: GUESS (confidence: low) [0x00797070]
    const char* GetName() const;
    // src: GUESS (confidence: low) [0x00795980]
    int GetVersion() const;
    char m_ac00[0x244];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Packages_004acc40 : public std::vector<Package_004acc40>
{
public:
    // src: GUESS (confidence: low) [0x004ac920]
    unsigned int GetCount() const;
};
// src: GUESS (confidence: low)
class SaveHeader_004acc40
{
public:
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_004acc40();
    // src: GUESS (confidence: low) [0x00797090]
    Packages_004acc40* GetPackages();
    // src: GUESS (confidence: low) [0x007970a0]
    std::vector<Mod_004acc40>* GetMods();
    char m_ac00[0x84];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007988d0]
SaveHeader_004acc40 MakeHeader_004acc40();

// src: GUESS (confidence: low) [0x004acc40]
bool AddGame_004acc40(int iScore)
{
    Path_004acae0 kPath;
    Folders_004acc10& kFolders = g_pkGlobal_004acc10->m_kFolders;
    kPath.Assign(kFolders.GetPath(24));
    kPath.Append(L"HallOfFameDatabase.db");
    SYSTEMTIME kSystemTime;
    GetSystemTime(&kSystemTime);
    FILETIME kFileTime;
    SystemTimeToFileTime(&kSystemTime, &kFileTime);
    ULARGE_INTEGER kTime;
    kTime.HighPart = kFileTime.dwHighDateTime;
    kTime.LowPart = kFileTime.dwLowDateTime;
    const Holder_004acc40<Rules_004acc40> pRules(CreateRules_004acc40().Detach());
    const Holder_004acc40<PreGame_004acc40> pPreGame(CreatePreGame_004acc40().Detach());
    const Holder_004acc40<Game_004acc40> pGame(CreateGame_004acc40().Detach());
    const int iPlayer = pGame->GetActivePlayer();
    const int iTeam = pGame->GetActiveTeam();
    const int iWinner = pGame->GetWinner();
    int iWinningTurn = pGame->GetWinningTurn();
    const bool bMultiplayer = pGame->IsMultiplayer();
    const std::string strCivilization = pPreGame->GetCivilizationDescription(iPlayer);
    const std::string strLeader = pPreGame->GetLeaderName(iPlayer);
    const std::string strMap = pPreGame->GetMapScriptName();
    const int iVictory = pGame->GetVictory();
    const char* szVictory = 0;
    if (iVictory > -1)
    {
        Info_004acc40* pVictory = pRules->GetVictoryInfo(iVictory);
        szVictory = pVictory->GetType();
        pVictory->Release();
    }
    const Holder_004acc40<Info_004acc40> pCivilization(pRules->GetCivilizationInfo(pPreGame->GetCivilization(iPlayer)));
    const char* szCivilization = pCivilization->GetType();
    const Holder_004acc40<Info_004acc40> pHandicap(pRules->GetHandicapInfo(pPreGame->GetHandicap(iPlayer)));
    const char* szHandicap = pHandicap->GetType();
    const Holder_004acc40<Info_004acc40> pSpeed(pRules->GetGameSpeedInfo(pPreGame->GetGameSpeed()));
    const char* szSpeed = pSpeed->GetType();
    const Holder_004acc40<Info_004acc40> pWorld(pPreGame->GetWorldInfo());
    const char* szWorld = pWorld->GetType();
    const char* szPrimary = 0;
    const char* szSecondary = 0;
    const char* szWinner = 0;
    if (iWinner != -1)
    {
        const Holder_004acc40<Team_004acc40> pTeam(CreateTeam_004acc40(iWinner).Detach());
        const int iLeader = pTeam->GetLeader();
        const int iColor = pPreGame->GetPlayerColor(iLeader);
        const Holder_004acc40<PlayerColorInfo_004acc40> pColors(pRules->GetPlayerColorInfo(iColor));
        const Holder_004acc40<Info_004acc40> pPrimary(pRules->GetColorInfo(pColors->GetPrimaryColor()));
        const Holder_004acc40<Info_004acc40> pSecondary(pRules->GetColorInfo(pColors->GetSecondaryColor()));
        szPrimary = pPrimary->GetType();
        szSecondary = pSecondary->GetType();
        const Holder_004acc40<Info_004acc40> pWinner(pRules->GetCivilizationInfo(pPreGame->GetCivilization(iLeader)));
        szWinner = pWinner->GetType();
    }
    else
        iWinningTurn = pGame->GetGameTurn();
    const Holder_004acc40<Info_004acc40> pEra(pRules->GetEraInfo(pPreGame->GetEra()));
    const char* szEra = pEra->GetType();
    Database::Connection kDatabase;
    if (OpenDatabase_004acae0(kDatabase, kPath))
    {
    Database::Results kInsert(0);
    if (kDatabase.Execute(kInsert, "INSERT INTO Victories(VictoryType, Score, WinningTurn, IsMultiplayer, PlayerTeamWon, "
                                   "PlayerCivilizationType, PlayerHandicapType, GameEndTime, PlayerCivilizationName, "
                                   "PlayerLeaderName, MapName, WorldSizeType, GameSpeedType, WinningTeamPrimaryColor, "
                                   "WinningTeamSecondaryColor, WinningTeamLeaderCivilizationType, StartEraType) "
                                   "VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)", -1))
    {
        if (szVictory != 0)
            kInsert.Bind(1, szVictory, -1, false);
        else
            kInsert.BindNULL(1);
        kInsert.Bind(2, iScore);
        kInsert.Bind(3, iWinningTurn);
        kInsert.Bind(4, bMultiplayer ? 1 : 0);
        kInsert.Bind(5, iTeam == iWinner ? 1 : 0);
        kInsert.Bind(6, szCivilization, -1, false);
        kInsert.Bind(7, szHandicap, -1, false);
        kInsert.Bind(8, (__int64)kTime.QuadPart);
        kInsert.Bind(9, strCivilization.c_str(), -1, false);
        if (strCivilization.size() > 0)
            kInsert.Bind(9, strCivilization.c_str(), -1, false);
        else
            kInsert.BindNULL(9);
        if (strLeader.size() > 0)
            kInsert.Bind(10, strLeader.c_str(), -1, false);
        else
            kInsert.BindNULL(10);
        kInsert.Bind(11, strMap.c_str(), -1, false);
        kInsert.Bind(12, szWorld, -1, false);
        kInsert.Bind(13, szSpeed, -1, false);
        if (szPrimary != 0)
            kInsert.Bind(14, szPrimary, -1, false);
        else
            kInsert.BindNULL(14);
        if (szSecondary != 0)
            kInsert.Bind(15, szSecondary, -1, false);
        else
            kInsert.BindNULL(15);
        if (szWinner != 0)
            kInsert.Bind(16, szWinner, -1, false);
        else
            kInsert.BindNULL(16);
        kInsert.Bind(17, szEra, -1, false);
        if (kInsert.Execute())
        {
            Database::Results kRow(0);
            if (kDatabase.Execute(kRow, "select last_insert_rowid();", -1) && kRow.Step())
            {
                const int iRow = kRow.GetInt(0);
                SaveHeader_004acc40 kHeader = MakeHeader_004acc40();
                const Packages_004acc40* pPackages = kHeader.GetPackages();
                const std::vector<Mod_004acc40>* pMods = kHeader.GetMods();
                if (pPackages->GetCount() > 0)
                {
                    Database::Results kPackage(0);
                    if (kDatabase.Execute(kPackage, "INSERT INTO VictoryDLC(VictoryRow, PackageGUID, PackageName, "
                                                    "PackageVersion) VALUES (?,?,?,?);", -1))
                    {
                        for (std::vector<Package_004acc40>::const_iterator it = pPackages->begin(); it != pPackages->end(); ++it)
                        {
                            Text_004acc40 strId;
                            IdToString_004acc40(it->GetId(), strId, 1);
                            kPackage.Bind(1, iRow);
                            kPackage.Bind(2, strId.m_pszData, true);
                            kPackage.Bind(3, it->GetName(), true);
                            kPackage.Bind(4, it->GetVersion());
                            kPackage.Execute();
                            kPackage.Reset();
                            strId.Release();
                        }
                    }
                }
                if (pMods->size() > 0)
                {
                    Database::Results kMod(0);
                    if (kDatabase.Execute(kMod, "INSERT INTO VictoryMods(VictoryRow, ModId, ModName, ModVersion) "
                                                "VALUES (?,?,?,?);", -1))
                    {
                        for (std::vector<Mod_004acc40>::const_iterator it = pMods->begin(); it != pMods->end(); ++it)
                        {
                            kMod.Bind(1, iRow);
                            kMod.Bind(2, it->GetId(), true);
                            kMod.Bind(3, it->GetName(), true);
                            kMod.Bind(4, it->GetVersion());
                            kMod.Execute();
                            kMod.Reset();
                        }
                    }
                }
            }
            return true;
        }
    }
    }
    return false;
}
