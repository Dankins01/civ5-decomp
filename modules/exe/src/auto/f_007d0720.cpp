// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Base_007d0720 {
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_007d0720(int iType);
    virtual void Unused0();
    bool m_b04;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
class __declspec(novtable) Middle_007d0720 : public Base_007d0720 {
public:
    Middle_007d0720(int iType) : Base_007d0720(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low)
class Session_007d0720 {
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
class Host_007d0720 {
public:
    // src: GUESS (confidence: low) [0x007d3830]
    void SetAutoStart(bool bStart);
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(void* pvMessage);
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bAll);
    Session_007d0720* m_pkSession;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007d0720* g_pkHost_007d0720;
// src: GUESS (confidence: low) [0x00b29d9c]
extern int g_iTurn_007d0720;
// src: GUESS (confidence: low)
class Game_007d0720 {
public:
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Slot2();
    virtual void __stdcall Slot3();
    virtual void __stdcall Slot4();
    virtual int __stdcall GetTurn();
    virtual void __stdcall Slot6();
    virtual void __stdcall Slot7();
    virtual void __stdcall Slot8();
    virtual void __stdcall Slot9();
    virtual void __stdcall Slot10();
    virtual void __stdcall Slot11();
    virtual void __stdcall Start();
};
// src: GUESS (confidence: low)
struct Handle_007d0720 {
    ~Handle_007d0720()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Game_007d0720* operator->() const { return m_pkObject; }
    Game_007d0720* Detach()
    {
        Game_007d0720* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_007d0720* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_007d0720 CreateHandle_007d0720();
// src: GUESS (confidence: low)
class Lock_007d0720 {
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Queue_007d0720 {
    // src: GUESS (confidence: low) [0x0066ef50]
    long* PushStart();
    int m_ai00[13];  // src: GUESS (confidence: low)
    Lock_007d0720 m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_007d0720;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_007d0720 g_akQueues_007d0720[];
// src: GUESS (confidence: low)
class Event_007d0720 : public Middle_007d0720 {
public:
    Event_007d0720(int iFirst, bool bQuiet);
    virtual void Unused0();
    int m_iFirst;  // src: GUESS (confidence: low)
};
Event_007d0720::Event_007d0720(int iFirst, bool bQuiet)
    : Middle_007d0720(0x87), m_iFirst(iFirst)
{
    if (!bQuiet)
    {
        Game_007d0720* pkGame = CreateHandle_007d0720().Detach();
        g_pkHost_007d0720->SetAutoStart(true);
        g_pkHost_007d0720->m_pkSession->SetReady(true);
        g_akQueues_007d0720[g_iContext_007d0720].PushStart();
        g_akQueues_007d0720[g_iContext_007d0720].m_kLock.Leave();
        pkGame->Start();
        g_iTurn_007d0720 = pkGame->GetTurn();
        pkGame->Release();
    }
}
