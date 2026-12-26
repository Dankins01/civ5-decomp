// c5d-cflags: -/EHsc -/GL
// Takes down how to reach the player's machine: what kind of player it is, and its Steam id or its internet address.
#include <string>
// src: GUESS (confidence: low)
class CSteamID_007d3a40
{
public:
    // src: SDK
    __forceinline CSteamID_007d3a40()
    {
        m_unAccountID = 0;
        m_EAccountType = 0;
        m_EUniverse = 0;
        m_unAccountInstance = 0;
    }
    unsigned int m_unAccountID : 32;
    unsigned int m_unAccountInstance : 20;
    unsigned int m_EAccountType : 4;
    unsigned int m_EUniverse : 8;
};
// src: GUESS (confidence: low)
class String_00422650
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_00422650();
    const char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Address_00422650
{
public:
    // src: GUESS (confidence: low) [0x00422650]
    String_00422650 GetText() const;
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Machine_004294d0
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    Address_00422650 m_kAddress;  // src: GUESS (confidence: low)
    CSteamID_007d3a40 m_kSteam;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_007d3a40
{
public:
    // src: GUESS (confidence: low) [0x004294d0]
    Machine_004294d0* GetMachine();
};
// src: GUESS (confidence: low)
struct Turn_007d3a40
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_007d3a40
{
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Func10();
    virtual void Func14();
    virtual void Func18();
    virtual void Func1c();
    virtual void Func20();
    virtual void Func24();
    virtual void Func28();
    virtual void Func2c();
    virtual void Func30();
    virtual void Func34();
    virtual void Func38();
    virtual void Func3c();
    virtual void Func40();
    virtual void Func44();
    virtual void Func48();
    virtual void Func4c();
    virtual void Func50();
    virtual void Func54();
    virtual void Func58();
    virtual void Func5c();
    virtual void Func60();
    virtual void Func64();
    virtual void Func68();
    virtual void Func6c();
    virtual void Func70();
    virtual void Func74();
    virtual void Func78();
    virtual void Func7c();
    virtual void Func80();
    virtual void Func84();
    virtual void Func88();
    virtual void Func8c();
    virtual void Func90();
    virtual void Func94();
    virtual void Func98();
    virtual void Func9c();
    virtual void Funca0();
    virtual void Funca4();
    virtual void Funca8();
    virtual void Funcac();
    virtual void Funcb0();
    virtual void Funcb4();
    virtual void Funcb8();
    virtual void Funcbc();
    virtual void Funcc0();
    virtual void Funcc4();
    virtual void Funcc8();
    virtual void Funccc();
    virtual void Funcd0();
    virtual void Funcd4();
    virtual void Funcd8();
    virtual void Funcdc();
    virtual void Funce0();
    virtual void Funce4();
    virtual void Funce8();
    virtual void Funcec();
    virtual void Funcf0();
    virtual void Funcf4();
    virtual void Funcf8();
    virtual void Funcfc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual Turn_007d3a40* GetTurn();
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    Game_007d3a40* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Player_007d3a40
{
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0c();
    virtual void Func10();
    virtual void Func14();
    virtual void Func18();
    virtual void Func1c();
    virtual void Func20();
    virtual void Func24();
    virtual void Func28();
    virtual void Func2c();
    virtual void Func30();
    virtual void Func34();
    virtual void Func38();
    virtual void Func3c();
    virtual void Func40();
    virtual void Func44();
    virtual void Func48();
    virtual void Func4c();
    virtual void Func50();
    virtual void Func54();
    virtual void Func58();
    virtual void Func5c();
    virtual void Func60();
    virtual void Func64();
    virtual void Func68();
    virtual void Func6c();
    virtual void Func70();
    virtual void Func74();
    virtual void Func78();
    virtual void Func7c();
    virtual void Func80();
    virtual void Func84();
    virtual void Func88();
    virtual void Func8c();
    virtual void Func90();
    virtual Connection_007d3a40* GetConnection(int iPlayer);
    virtual void Func98();
    virtual void Func9c();
    virtual void Funca0();
    virtual void Funca4();
    virtual void Funca8();
    virtual void Funcac();
    virtual void Funcb0();
    virtual void Funcb4();
    virtual void Funcb8();
    virtual void Funcbc();
    virtual void Funcc0();
    virtual void Funcc4();
    virtual void Funcc8();
    virtual int GetKind();
    virtual void Funcd0();
    virtual void Funcd4();
    virtual void Funcd8();
    virtual void Funcdc();
    virtual void Funce0();
    virtual void Funce4();
    virtual void Funce8();
    virtual void Funcec();
    virtual void Funcf0();
    virtual void Funcf4();
    virtual void Funcf8();
    virtual void Funcfc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual void Func12c();
    virtual void Func130();
    virtual void Func134();
    virtual void Func138();
    virtual void Func13c();
    virtual int GetId();
};
// src: GUESS (confidence: low)
class Reach_007d3a40
{
public:
    // src: GUESS (confidence: low) [0x007d3a40]
    Reach_007d3a40(Player_007d3a40* pkPlayer);
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    CSteamID_007d3a40 m_kSteam;  // src: GUESS (confidence: low)
    std::string m_strAddress;  // src: GUESS (confidence: low)
};

Reach_007d3a40::Reach_007d3a40(Player_007d3a40* pkPlayer)
    : m_iKind(pkPlayer->GetKind()), m_iId(pkPlayer->GetId())
{
    Game_007d3a40* pkGame = g_pHost_004976c0->m_pkGame;
    int iPlayer = pkGame ? pkGame->GetTurn()->m_iPlayer : -1;
    Connection_007d3a40* pkConnection = pkPlayer->GetConnection(iPlayer);
    if (pkConnection)
    {
        Machine_004294d0* pkMachine = pkConnection->GetMachine();
        if (pkMachine)
        {
            if (m_iKind == 2)
                m_kSteam = pkMachine->m_kSteam;
            else
                m_strAddress = pkMachine->m_kAddress.GetText().m_pszData;
        }
    }
}
