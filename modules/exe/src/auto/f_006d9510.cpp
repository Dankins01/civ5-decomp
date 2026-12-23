// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Game_006d9510 {
public:
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Unused2();
    virtual void __stdcall Unused3();
    virtual int __stdcall GetPlayer();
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
    virtual bool __stdcall IsOnline();
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
struct Handle_006d9510 {
    ~Handle_006d9510()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    Game_006d9510* Detach()
    {
        Game_006d9510* pkGame = m_pkGame;
        m_pkGame = 0;
        return pkGame;
    }
    Game_006d9510* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_006d9510 CreateHandle_006d9510();
// src: GUESS (confidence: low)
struct Message_006d9510 {
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    bool m_bThird;  // src: GUESS (confidence: low)
};
struct Extra_006d9510;
// src: GUESS (confidence: low)
class Lock_006d9510 {
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Queue_006d9510 {
    // src: GUESS (confidence: low) [0x006d09a0]
    Message_006d9510* Push(const Message_006d9510& kMessage, const Extra_006d9510* pkExtra);
    int m_ai00[13];  // src: GUESS (confidence: low)
    Lock_006d9510 m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_006d9510;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_006d9510 g_akQueues_006d9510[];
// src: GUESS (confidence: low) [0x006d9510]
void __stdcall Post_006d9510(int iFirst, int iSecond, bool bThird)
{
    Game_006d9510* pkGame = CreateHandle_006d9510().Detach();
    if (pkGame->IsActive())
    {
        Message_006d9510 kMessage;
        kMessage.m_iKind = 0;
        kMessage.m_iFirst = iFirst;
        kMessage.m_iSecond = iSecond;
        kMessage.m_bThird = bThird;
        g_akQueues_006d9510[g_iContext_006d9510].Push(kMessage, 0);
        g_akQueues_006d9510[g_iContext_006d9510].m_kLock.Leave();
    }
    pkGame->Release();
}
