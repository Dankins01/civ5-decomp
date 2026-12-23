// c5d-cflags: -/GL +/GS- -/EHsc
#include <string>
// src: GUESS (confidence: low)
class Base_007d0880 {
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_007d0880(int iType);
    virtual void Unused0();
    bool m_b04;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
class __declspec(novtable) Middle_007d0880 : public Base_007d0880 {
public:
    Middle_007d0880(int iType) : Base_007d0880(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low)
class Session_007d0880 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Unused33();
    virtual void Unused34();
    virtual void Unused35();
    virtual void Unused36();
    virtual void Unused37();
    virtual void Unused38();
    virtual void Unused39();
    virtual void Unused40();
    virtual void Unused41();
    virtual void Unused42();
    virtual void Unused43();
    virtual void Unused44();
    virtual void Unused45();
    virtual void Unused46();
    virtual void Unused47();
    virtual void Unused48();
    virtual void Unused49();
    virtual void Unused50();
    virtual void Unused51();
    virtual void Unused52();
    virtual void Unused53();
    virtual void Unused54();
    virtual void Unused55();
    virtual void Unused56();
    virtual void Unused57();
    virtual void Unused58();
    virtual void Unused59();
    virtual void Unused60();
    virtual void Unused61();
    virtual void Unused62();
    virtual void Unused63();
    virtual void Unused64();
    virtual void Unused65();
    virtual void Unused66();
    virtual void Unused67();
    virtual void Unused68();
    virtual void Unused69();
    virtual void Unused70();
    virtual void Unused71();
    virtual void Unused72();
    virtual void Unused73();
    virtual void Unused74();
    virtual void Unused75();
    virtual void Unused76();
    virtual void Unused77();
    virtual void Unused78();
    virtual void Unused79();
    virtual void Unused80();
    virtual void Unused81();
    virtual void Unused82();
    virtual void Unused83();
    virtual void Unused84();
    virtual void Unused85();
    virtual void Unused86();
    virtual void Unused87();
    virtual void Unused88();
    virtual void Unused89();
    virtual void Unused90();
    virtual void Unused91();
    virtual void Unused92();
    virtual void Unused93();
    virtual void Unused94();
    virtual void Unused95();
    virtual void Unused96();
    virtual void Unused97();
    virtual void Unused98();
    virtual void Unused99();
    virtual void Unused100();
    virtual void SetReady(bool bReady);
};
// src: GUESS (confidence: low)
class Host_007d0880 {
public:
    // src: GUESS (confidence: low) [0x007d3830]
    void SetAutoStart(bool bStart);
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(void* pvMessage);
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bAll);
    Session_007d0880* m_pkSession;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007d0880* g_pkHost_007d0880;
// src: GUESS (confidence: low) [0x00b29d9c]
extern int g_iTurn_007d0880;
// src: GUESS (confidence: low)
class Game_007d0880 {
public:
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Slot2();
    virtual void __stdcall Slot3();
    virtual void __stdcall Slot4();
    virtual int __stdcall GetTurn();
};
// src: GUESS (confidence: low)
struct Handle_007d0880 {
    ~Handle_007d0880()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Game_007d0880* operator->() const { return m_pkObject; }
    Game_007d0880* Detach()
    {
        Game_007d0880* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_007d0880* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_007d0880 CreateHandle_007d0880();
// src: GUESS (confidence: low)
class Start_007d0880 : public Base_007d0880 {
public:
    // src: GUESS (confidence: low) [0x007d0720]
    Start_007d0880(int iFirst, int iQuiet);
    int m_iFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63dce]
extern bool g_bEntered_007d0880;
// src: GUESS (confidence: low) [0x007bdc00]
void Log_007d0880(const std::string& strText);
// src: GUESS (confidence: low)
class Event_007d0880 : public Middle_007d0880 {
public:
    Event_007d0880(int iFirst);
    virtual void Unused0();
    int m_iFirst;  // src: GUESS (confidence: low)
};
Event_007d0880::Event_007d0880(int iFirst)
    : Middle_007d0880(0x70), m_iFirst(iFirst)
{
    Game_007d0880* pkGame = CreateHandle_007d0880().Detach();
    if (g_iTurn_007d0880 != pkGame->GetTurn())
    {
        Start_007d0880 kStart(iFirst, 0);
        g_pkHost_007d0880->Send(&kStart);
    }
    g_bEntered_007d0880 = true;
    Log_007d0880("NetLoopBarrier ENTER");
    if (g_pkHost_007d0880->GetPlayerCount(true) > 1)
        g_pkHost_007d0880->m_pkSession->SetReady(true);
    pkGame->Release();
}
