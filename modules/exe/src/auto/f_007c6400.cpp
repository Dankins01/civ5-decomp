// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// The debug text of a city's order: the city with its name, the order, and the unit or building it is about.
#include <stdio.h>
#include <string>

// src: GUESS (confidence: low)
class UnitInfo_007c6400
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class BuildingInfo_007c6400
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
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
    // src: GUESS (confidence: low)
    virtual BuildingInfo_007c6400* __stdcall GetBuildingInfo(int iBuilding);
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
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual UnitInfo_007c6400* __stdcall GetUnitInfo(int iUnit);
};
// src: GUESS (confidence: low)
class City_007c6400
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
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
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
    // src: GUESS (confidence: low)
    virtual City_007c6400* __stdcall GetCity(int iCity);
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

// src: GUESS (confidence: low) [0x006c7ea0]
Handle_0078ff00<Game_0078ff00> CreateGame_0078ff00();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0078ff00<Player_0078ff00> CreatePlayer_0078ff00(int iPlayer);

// The program holds these texts more than once.
// src: EXE [0x009bde20]
extern const char g_szUnknown_009bde20[];
// src: EXE [0x009bde28]
extern const char g_szUnknown_009bde28[];
// src: EXE [0x009bd03f]
extern const char g_szEmpty_009bd03f[];

// src: GUESS (confidence: low)
class NetPushOrder_007c6400
{
public:
    virtual void V00();
    // src: EXE [0x007c6400]
    virtual void ToString(char* szBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline int GetData() const { return m_iData; }
    // src: GUESS (confidence: low)
    __forceinline int GetCity() const { return m_iCity; }

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x30
    // src: GUESS (confidence: low)
    int m_iCity;  // +0x34
    // src: GUESS (confidence: low)
    int m_iOrder;  // +0x38
    // src: GUESS (confidence: low)
    int m_iData;  // +0x3c
};

void NetPushOrder_007c6400::ToString(char* szBuffer, unsigned int uiSize)
{
    std::string strOrder(g_szUnknown_009bde20);
    std::string strData(g_szUnknown_009bde28);
    switch (m_iOrder)
    {
    case 0:
    {
        strOrder = "ORDER_TRAIN";
        UnitInfo_007c6400* pUnit = CreateGame_0078ff00()->GetUnitInfo(GetData());
        if (pUnit)
        {
            if (pUnit->GetType())
                strData = pUnit->GetType();
            pUnit->Release();
        }
        break;
    }
    case 1:
    {
        strOrder = "ORDER_CONSTRUCT";
        BuildingInfo_007c6400* pBuilding = CreateGame_0078ff00()->GetBuildingInfo(GetData());
        if (pBuilding)
        {
            if (pBuilding->GetType())
                strData = pBuilding->GetType();
            pBuilding->Release();
        }
        break;
    }
    case 2:
        strOrder = "ORDER_CREATE";
        break;
    case 3:
        strOrder = "ORDER_PREPARE";
        break;
    case 4:
        strOrder = "ORDER_MAINTAIN";
        break;
    }
    const int iPlayer = m_iPlayer;
    Player_0078ff00* pPlayer = CreatePlayer_0078ff00(iPlayer).Detach();
    City_007c6400* pCity = pPlayer->GetCity(GetCity());
    {
        std::string strCity(g_szEmpty_009bd03f);
        if (pCity)
            strCity = pCity->GetName();
        const int iData = m_iData;
        const int iOrder = m_iOrder;
        const int iCity = m_iCity;
        sprintf_s(szBuffer, uiSize, "NetPushOrder : City ID %d (%s) pushing order %d (%s), data is %d (%s)", iCity, strCity.c_str(), iOrder,
                  strOrder.c_str(), iData, strData.c_str());
    }
    if (pCity)
        pCity->Release();
    pPlayer->Release();
}
