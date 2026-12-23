// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Base_007c77e0 {
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_007c77e0(int iType);
    virtual void Unused0();
    bool m_b04;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007c77e0 {
public:
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007c77e0* g_pkHost_007c77e0;
// src: GUESS (confidence: low)
class Item_007c77e0 {
public:
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Unused2();
    virtual void __stdcall Unused3();
    virtual void __stdcall SetOwner(int iOwner);
};
// src: GUESS (confidence: low)
class Game_007c77e0 {
public:
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Slot2();
    virtual void __stdcall Slot3();
    virtual void __stdcall Slot4();
    virtual void __stdcall Slot5();
    virtual void __stdcall Slot6();
    virtual void __stdcall Slot7();
    virtual void __stdcall Slot8();
    virtual void __stdcall Slot9();
    virtual void __stdcall Slot10();
    virtual void __stdcall Slot11();
    virtual void __stdcall Slot12();
    virtual void __stdcall Slot13();
    virtual void __stdcall Slot14();
    virtual void __stdcall Slot15();
    virtual void __stdcall Slot16();
    virtual void __stdcall Slot17();
    virtual void __stdcall Slot18();
    virtual void __stdcall Slot19();
    virtual void __stdcall Slot20();
    virtual void __stdcall Slot21();
    virtual void __stdcall Slot22();
    virtual void __stdcall Slot23();
    virtual void __stdcall Slot24();
    virtual void __stdcall Slot25();
    virtual void __stdcall Slot26();
    virtual void __stdcall Slot27();
    virtual void __stdcall Slot28();
    virtual void __stdcall Slot29();
    virtual void __stdcall Slot30();
    virtual void __stdcall Slot31();
    virtual void __stdcall Slot32();
    virtual void __stdcall Slot33();
    virtual void __stdcall Slot34();
    virtual void __stdcall Slot35();
    virtual void __stdcall Slot36();
    virtual void __stdcall Slot37();
    virtual void __stdcall Slot38();
    virtual void __stdcall Slot39();
    virtual void __stdcall Slot40();
    virtual void __stdcall Slot41();
    virtual void __stdcall Slot42();
    virtual void __stdcall Slot43();
    virtual void __stdcall Slot44();
    virtual void __stdcall Slot45();
    virtual void __stdcall Slot46();
    virtual void __stdcall Slot47();
    virtual void __stdcall Slot48();
    virtual void __stdcall Slot49();
    virtual void __stdcall Slot50();
    virtual void __stdcall Slot51();
    virtual void __stdcall Slot52();
    virtual void __stdcall Slot53();
    virtual void __stdcall Slot54();
    virtual void __stdcall Slot55();
    virtual void __stdcall Slot56();
    virtual void __stdcall Slot57();
    virtual void __stdcall Slot58();
    virtual void __stdcall Slot59();
    virtual void __stdcall Slot60();
    virtual void __stdcall Slot61();
    virtual void __stdcall Slot62();
    virtual void __stdcall Slot63();
    virtual void __stdcall Slot64();
    virtual void __stdcall Slot65();
    virtual void __stdcall Slot66();
    virtual void __stdcall Slot67();
    virtual void __stdcall Slot68();
    virtual void __stdcall Slot69();
    virtual void __stdcall Slot70();
    virtual void __stdcall Slot71();
    virtual void __stdcall Slot72();
    virtual void __stdcall Slot73();
    virtual void __stdcall Slot74();
    virtual void __stdcall Slot75();
    virtual void __stdcall Slot76();
    virtual void __stdcall Slot77();
    virtual void __stdcall Slot78();
    virtual void __stdcall Slot79();
    virtual void __stdcall Slot80();
    virtual void __stdcall Slot81();
    virtual void __stdcall Slot82();
    virtual void __stdcall Slot83();
    virtual void __stdcall Slot84();
    virtual void __stdcall Slot85();
    virtual void __stdcall Slot86();
    virtual void __stdcall Slot87();
    virtual void __stdcall Slot88();
    virtual void __stdcall Slot89();
    virtual void __stdcall Slot90();
    virtual void __stdcall Slot91();
    virtual void __stdcall Slot92();
    virtual void __stdcall Slot93();
    virtual void __stdcall Slot94();
    virtual void __stdcall Slot95();
    virtual void __stdcall Slot96();
    virtual void __stdcall Slot97();
    virtual void __stdcall Slot98();
    virtual void __stdcall Slot99();
    virtual void __stdcall Slot100();
    virtual void __stdcall Slot101();
    virtual void __stdcall Slot102();
    virtual void __stdcall Slot103();
    virtual void __stdcall Slot104();
    virtual void __stdcall Slot105();
    virtual void __stdcall Slot106();
    virtual void __stdcall Slot107();
    virtual void __stdcall Slot108();
    virtual void __stdcall Slot109();
    virtual void __stdcall Slot110();
    virtual void __stdcall Slot111();
    virtual void __stdcall Slot112();
    virtual void __stdcall Slot113();
    virtual void __stdcall Slot114();
    virtual void __stdcall Slot115();
    virtual void __stdcall Slot116();
    virtual void __stdcall Slot117();
    virtual void __stdcall Slot118();
    virtual void __stdcall Slot119();
    virtual void __stdcall Slot120();
    virtual void __stdcall Slot121();
    virtual void __stdcall Slot122();
    virtual void __stdcall Slot123();
    virtual void __stdcall Slot124();
    virtual void __stdcall Slot125();
    virtual void __stdcall Slot126();
    virtual void __stdcall Slot127();
    virtual int __stdcall AddItem();
    virtual Item_007c77e0* __stdcall GetItem(int iItem);
};
// src: GUESS (confidence: low)
struct Handle_007c77e0 {
    ~Handle_007c77e0()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    Game_007c77e0* Detach()
    {
        Game_007c77e0* pkGame = m_pkGame;
        m_pkGame = 0;
        return pkGame;
    }
    Game_007c77e0* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_007c77e0 CreateHandle_007c77e0();
class __declspec(novtable) Middle_007c77e0 : public Base_007c77e0 {
public:
    Middle_007c77e0(int iType) : Base_007c77e0(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low)
class Event_007c77e0 : public Middle_007c77e0 {
public:
    Event_007c77e0(int iFirst, int iOwner);
    virtual void Unused0();
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
Event_007c77e0::Event_007c77e0(int iFirst, int iOwner)
    : Middle_007c77e0(0x6f), m_iFirst(iFirst), m_iItem(-1)
{
    m_bReady = g_pkHost_007c77e0->IsLobbyReady();
    Game_007c77e0* pkGame = CreateHandle_007c77e0().Detach();
    m_iItem = pkGame->AddItem();
    Item_007c77e0* pkItem = pkGame->GetItem(m_iItem);
    pkItem->SetOwner(iOwner);
    pkItem->Release();
    pkGame->Release();
}
