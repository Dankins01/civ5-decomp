// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// The debug text of a command to a unit: the unit with its name, the command and its data.
#include <stdio.h>
#include <string>

// src: GUESS (confidence: low)
class Unit_007c6260
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetName();
};
// src: GUESS (confidence: low)
class Player_0078ff00
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual Unit_007c6260* __stdcall GetUnit(int iUnit);
};
// src: GUESS (confidence: low)
template <class T> struct Handle_0078ff00
{
    // src: GUESS (confidence: low)
    Handle_0078ff00(const Handle_0078ff00& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0078ff00()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0078ff00<Player_0078ff00> CreatePlayer_0078ff00(int iPlayer);
// The program holds these texts more than once.
// src: EXE [0x009bd037]
extern const char g_szEmpty_009bd037[];
// src: EXE [0x009bdcf8]
extern const char g_szUnknown_009bdcf8[];
// src: GUESS (confidence: low)
class NetDoCommand_007c6260
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: EXE [0x007c6260]
    virtual void ToString(char* szBuffer, unsigned int uiSize);

    char m_pad04[0x30 - 0x04];  // src: GUESS (confidence: low)
    int m_iPlayer;   // +0x30, src: GUESS (confidence: low)
    int m_iUnit;     // +0x34, src: GUESS (confidence: low)
    int m_iCommand;  // +0x38, src: GUESS (confidence: low)
    int m_iData1;    // +0x3c, src: GUESS (confidence: low)
    int m_iData2;    // +0x40, src: GUESS (confidence: low)
};
void NetDoCommand_007c6260::ToString(char* szBuffer, unsigned int uiSize)
{
    const int iWho = m_iPlayer;
    Player_0078ff00* pPlayer = CreatePlayer_0078ff00(iWho).Detach();
    const int iWhich = m_iUnit;
    Unit_007c6260* pUnit = pPlayer->GetUnit(iWhich);
    {
        std::string strUnit(g_szEmpty_009bd037);
        if (pUnit)
            strUnit = pUnit->GetName();
        std::string strCommand(g_szUnknown_009bdcf8);
        switch (m_iCommand)
        {
        case 0:
            strCommand = "COMMAND_PROMOTION";
            break;
        case 1:
            strCommand = "COMMAND_UPGRADE";
            break;
        case 2:
            strCommand = "COMMAND_AUTOMATE";
            break;
        case 3:
            strCommand = "COMMAND_WAKE";
            break;
        case 4:
            strCommand = "COMMAND_CANCEL";
            break;
        case 5:
            strCommand = "COMMAND_CANCEL_ALL";
            break;
        case 6:
            strCommand = "COMMAND_STOP_AUTOMATION";
            break;
        case 7:
            strCommand = "COMMAND_DELETE";
            break;
        case 8:
            strCommand = "COMMAND_GIFT";
            break;
        case 9:
            strCommand = "COMMAND_HOTKEY";
            break;
        }
        const int iData2 = m_iData2;
        const int iData1 = m_iData1;
        const int iCommand = m_iCommand;
        const int iUnit = m_iUnit;
        const int iPlayer = m_iPlayer;
        sprintf_s(szBuffer, uiSize,
                  "NetDoCommand : Do Command, who is %d, unit ID is %d (%s), "
                  "command is %d (%s), data 1 = %d, data 2 = %d",
                  iPlayer, iUnit, strUnit.c_str(), iCommand, strCommand.c_str(), iData1, iData2);
    }
    if (pUnit)
        pUnit->Release();
    pPlayer->Release();
}
