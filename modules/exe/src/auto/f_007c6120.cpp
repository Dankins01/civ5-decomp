// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// The debug text of a unit mission: the player, the unit with its name, the mission and its data.
#include <stdio.h>
#include <string>

// src: GUESS (confidence: low)
class Mission_007c6120
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Game_0078ff00
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual Mission_007c6120* __stdcall GetMissionInfo(int iMission);
};
// src: GUESS (confidence: low)
class Unit_007c6120
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetName();
};
// src: GUESS (confidence: low)
class Player_0078ff00
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual Unit_007c6120* __stdcall GetUnit(int iUnit);
};
// The counted reference that the functions below hand back.
// src: GUESS (confidence: low)
template <class T> struct Handle_0078ff00
{
    Handle_0078ff00(const Handle_0078ff00& kOther);
    __forceinline ~Handle_0078ff00()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_0078ff00<Game_0078ff00> CreateGame_0078ff00();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0078ff00<Player_0078ff00> CreatePlayer_0078ff00(int iPlayer);

// The empty text and the two below; the program holds more than one of each.
// src: EXE [0x009bd036]
extern const char g_szEmpty_009bd036[];
// src: EXE [0x009bdc50]
extern const char g_szTrue_009bdc50[];
// src: EXE [0x009bdc58]
extern const char g_szFalse_009bdc58[];

// src: GUESS (confidence: low)
class NetPushMission_007c6120
{
public:
    virtual void V00();
    // src: EXE [0x007c6120]
    virtual void ToString(char* szBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline int GetMission() const { return m_iMission; }
    // src: GUESS (confidence: low)
    __forceinline int GetPlayer() const { return m_iPlayer; }
    // src: GUESS (confidence: low)
    __forceinline int GetUnit() const { return m_iUnit; }

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x30
    // src: GUESS (confidence: low)
    int m_iUnit;  // +0x34
    // src: GUESS (confidence: low)
    int m_iMission;  // +0x38
    // src: GUESS (confidence: low)
    int m_iData1;  // +0x3c
    // src: GUESS (confidence: low)
    int m_iData2;  // +0x40
    int m_i44;
    // src: GUESS (confidence: low)
    bool m_bShift;  // +0x48
};

void NetPushMission_007c6120::ToString(char* szBuffer, unsigned int uiSize)
{
    Mission_007c6120* pMission = CreateGame_0078ff00()->GetMissionInfo(GetMission());
    const char* szMission = pMission->GetName();
    Player_0078ff00* pPlayer = CreatePlayer_0078ff00(GetPlayer()).Detach();
    Unit_007c6120* pUnit = pPlayer->GetUnit(GetUnit());
    {
        std::string strUnit(g_szEmpty_009bd036);
        if (pUnit)
            strUnit = pUnit->GetName();
        const char* szShift = m_bShift ? g_szTrue_009bdc50 : g_szFalse_009bdc58;
        const int iData2 = m_iData2;
        const int iData1 = m_iData1;
        const int iUnit = GetUnit();
        const int iPlayer = GetPlayer();
        sprintf_s(szBuffer, uiSize, "NetPushMission : Do Mission, who is %d, unit ID is %d (%s), mission is %s, data1=%d, data2=%d, shift=%s",
                  iPlayer, iUnit, strUnit.c_str(), szMission, iData1, iData2, szShift);
    }
    if (pUnit)
        pUnit->Release();
    pPlayer->Release();
    pMission->Release();
}
