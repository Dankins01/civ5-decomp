// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// The debug text of a city's task: the city with its name, the task and its two values.
#include <stdio.h>
#include <string>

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
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0078ff00<Player_0078ff00> CreatePlayer_0078ff00(int iPlayer);

// The program holds these texts more than once.
// src: EXE [0x009be000]
extern const char g_szUnknown_009be000[];
// src: EXE [0x009bd04b]
extern const char g_szEmpty_009bd04b[];

// src: GUESS (confidence: low)
class NetDoTask_007c66f0
{
public:
    virtual void V00();
    // src: EXE [0x007c66f0]
    virtual void ToString(char* szBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline int GetCity() const { return m_iCity; }

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x30
    // src: GUESS (confidence: low)
    int m_iCity;    // +0x34
    // src: GUESS (confidence: low)
    int m_iTask;    // +0x38
    // src: GUESS (confidence: low)
    int m_iData1;   // +0x3c
    // src: GUESS (confidence: low)
    int m_iData2;   // +0x40
};

void NetDoTask_007c66f0::ToString(char* szBuffer, unsigned int uiSize)
{
    const int iPlayer = m_iPlayer;
    Player_0078ff00* pPlayer = CreatePlayer_0078ff00(iPlayer).Detach();
    City_007c6400* pCity = pPlayer->GetCity(GetCity());
    {
        std::string strTask(g_szUnknown_009be000);
        switch (m_iTask)
        {
        case 0:
            strTask = "TASK_RAZE";
            break;
        case 1:
            strTask = "TASK_UNRAZE";
            break;
        case 2:
            strTask = "TASK_DISBAND";
            break;
        case 3:
            strTask = "TASK_GIFT";
            break;
        case 4:
            strTask = "TASK_SET_AUTOMATED_CITIZENS";
            break;
        case 5:
            strTask = "TASK_SET_AUTOMATED_PRODUCTION";
            break;
        case 6:
            strTask = "TASK_SET_EMPHASIZE";
            break;
        case 7:
            strTask = "TASK_NO_AUTO_ASSIGN_SPECIALISTS";
            break;
        case 8:
            strTask = "TASK_ADD_SPECIALIST";
            break;
        case 9:
            strTask = "TASK_REMOVE_SPECIALIST";
            break;
        case 10:
            strTask = "TASK_CHANGE_WORKING_PLOT";
            break;
        case 11:
            strTask = "TASK_REMOVE_SLACKER";
            break;
        case 12:
            strTask = "TASK_CLEAR_WORKING_OVERRIDE";
            break;
        case 13:
            strTask = "TASK_HURRY";
            break;
        case 14:
            strTask = "TASK_CONSCRIPT";
            break;
        case 15:
            strTask = "TASK_CLEAR_ORDERS";
            break;
        case 16:
            strTask = "TASK_RALLY_PLOT";
            break;
        case 17:
            strTask = "TASK_CLEAR_RALLY_PLOT";
            break;
        case 18:
            strTask = "TASK_RANGED_ATTACK";
            break;
        case 19:
            strTask = "TASK_CREATE_PUPPET";
            break;
        case 20:
            strTask = "TASK_ANNEX_PUPPET";
            break;
        }
        std::string strCity(g_szEmpty_009bd04b);
        if (pCity)
            strCity = pCity->GetName();
        const int iData2 = m_iData2;
        const int iData1 = m_iData1;
        const int iTask = m_iTask;
        const int iCity = m_iCity;
        sprintf_s(szBuffer, uiSize, "NetDoTask : City ID %d (%s), doing task %d (%s), data1 %d, data2 %d", iCity, strCity.c_str(), iTask, strTask.c_str(), iData1, iData2);
    }
    if (pCity)
        pCity->Release();
    pPlayer->Release();
}
