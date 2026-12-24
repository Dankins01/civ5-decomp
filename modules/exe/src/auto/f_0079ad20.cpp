// c5d-cflags: -/EHsc -/GL
// Saves the game: at once if nobody else is playing, else after the others have been told to wait for it.

#include "FCriticalSection.h"
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
template <class T> struct Holder_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d8e10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d8e10()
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
// src: GUESS (confidence: low)
class Game_0079ad20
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
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V40();
    // src: GUESS (confidence: low)
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual void __stdcall V42();
    // src: GUESS (confidence: low)
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall V44();
    // src: GUESS (confidence: low)
    virtual void __stdcall V45();
    // src: GUESS (confidence: low)
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall V47();
    // src: GUESS (confidence: low)
    virtual void __stdcall V48();
    // src: GUESS (confidence: low)
    virtual void __stdcall V49();
    // src: GUESS (confidence: low)
    virtual void __stdcall V50();
    // src: GUESS (confidence: low)
    virtual void __stdcall V51();
    // src: GUESS (confidence: low)
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual void __stdcall V53();
    // src: GUESS (confidence: low)
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual void __stdcall V55();
    // src: GUESS (confidence: low)
    virtual void __stdcall V56();
    // src: GUESS (confidence: low)
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual void __stdcall V58();
    // src: GUESS (confidence: low)
    virtual void __stdcall V59();
    // src: GUESS (confidence: low)
    virtual void __stdcall V60();
    // src: GUESS (confidence: low)
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual void __stdcall V64();
    // src: GUESS (confidence: low)
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall V66();
    // src: GUESS (confidence: low)
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall V68();
    // src: GUESS (confidence: low)
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall V70();
    // src: GUESS (confidence: low)
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall V72();
    // src: GUESS (confidence: low)
    virtual void __stdcall V73();
    // src: GUESS (confidence: low)
    virtual void __stdcall V74();
    // src: GUESS (confidence: low)
    virtual void __stdcall V75();
    // src: GUESS (confidence: low)
    virtual void __stdcall V76();
    // src: GUESS (confidence: low)
    virtual void __stdcall V77();
    // src: GUESS (confidence: low)
    virtual void __stdcall V78();
    // src: GUESS (confidence: low)
    virtual void __stdcall V79();
    // src: GUESS (confidence: low)
    virtual void __stdcall V80();
    // src: GUESS (confidence: low)
    virtual void __stdcall V81();
    // src: GUESS (confidence: low)
    virtual void __stdcall V82();
    // src: GUESS (confidence: low)
    virtual void __stdcall V83();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPaused();
    // src: GUESS (confidence: low)
    virtual void __stdcall V85();
    // src: GUESS (confidence: low)
    virtual void __stdcall V86();
    // src: GUESS (confidence: low)
    virtual void __stdcall V87();
    // src: GUESS (confidence: low)
    virtual void __stdcall V88();
    // src: GUESS (confidence: low)
    virtual void __stdcall V89();
    // src: GUESS (confidence: low)
    virtual void __stdcall V90();
    // src: GUESS (confidence: low)
    virtual void __stdcall V91();
    // src: GUESS (confidence: low)
    virtual void __stdcall V92();
    // src: GUESS (confidence: low)
    virtual void __stdcall V93();
    // src: GUESS (confidence: low)
    virtual void __stdcall V94();
    // src: GUESS (confidence: low)
    virtual void __stdcall V95();
    // src: GUESS (confidence: low)
    virtual void __stdcall V96();
    // src: GUESS (confidence: low)
    virtual void __stdcall V97();
    // src: GUESS (confidence: low)
    virtual void __stdcall V98();
    // src: GUESS (confidence: low)
    virtual void __stdcall V99();
    // src: GUESS (confidence: low)
    virtual void __stdcall V100();
    // src: GUESS (confidence: low)
    virtual void __stdcall V101();
    // src: GUESS (confidence: low)
    virtual void __stdcall V102();
    // src: GUESS (confidence: low)
    virtual void __stdcall V103();
    // src: GUESS (confidence: low)
    virtual void __stdcall V104();
    // src: GUESS (confidence: low)
    virtual void __stdcall V105();
    // src: GUESS (confidence: low)
    virtual void __stdcall V106();
    // src: GUESS (confidence: low)
    virtual void __stdcall V107();
    // src: GUESS (confidence: low)
    virtual void __stdcall V108();
    // src: GUESS (confidence: low)
    virtual void __stdcall V109();
    // src: GUESS (confidence: low)
    virtual void __stdcall V110();
    // src: GUESS (confidence: low)
    virtual void __stdcall V111();
    // src: GUESS (confidence: low)
    virtual void __stdcall V112();
    // src: GUESS (confidence: low)
    virtual void __stdcall V113();
    // src: GUESS (confidence: low)
    virtual void __stdcall V114();
    // src: GUESS (confidence: low)
    virtual void __stdcall V115();
    // src: GUESS (confidence: low)
    virtual void __stdcall V116();
    // src: GUESS (confidence: low)
    virtual void __stdcall V117();
    // src: GUESS (confidence: low)
    virtual void __stdcall V118();
    // src: GUESS (confidence: low)
    virtual void __stdcall V119();
    // src: GUESS (confidence: low)
    virtual void __stdcall V120();
    // src: GUESS (confidence: low)
    virtual void __stdcall V121();
    // src: GUESS (confidence: low)
    virtual void __stdcall V122();
    // src: GUESS (confidence: low)
    virtual void __stdcall V123();
    // src: GUESS (confidence: low)
    virtual void __stdcall V124();
    // src: GUESS (confidence: low)
    virtual void __stdcall V125();
    // src: GUESS (confidence: low)
    virtual void __stdcall V126();
    // src: GUESS (confidence: low)
    virtual void __stdcall V127();
    // src: GUESS (confidence: low)
    virtual void __stdcall V128();
    // src: GUESS (confidence: low)
    virtual void __stdcall V129();
    // src: GUESS (confidence: low)
    virtual void __stdcall V130();
    // src: GUESS (confidence: low)
    virtual void __stdcall V131();
    // src: GUESS (confidence: low)
    virtual void __stdcall V132();
    // src: GUESS (confidence: low)
    virtual void __stdcall V133();
    // src: GUESS (confidence: low)
    virtual void __stdcall V134();
    // src: GUESS (confidence: low)
    virtual void __stdcall V135();
    // src: GUESS (confidence: low)
    virtual void __stdcall V136();
    // src: GUESS (confidence: low)
    virtual void __stdcall V137();
    // src: GUESS (confidence: low)
    virtual void __stdcall V138();
    // src: GUESS (confidence: low)
    virtual void __stdcall V139();
    // src: GUESS (confidence: low)
    virtual void __stdcall V140();
    // src: GUESS (confidence: low)
    virtual void __stdcall V141();
    // src: GUESS (confidence: low)
    virtual void __stdcall V142();
    // src: GUESS (confidence: low)
    virtual void __stdcall V143();
    // src: GUESS (confidence: low)
    virtual void __stdcall V144();
    // src: GUESS (confidence: low)
    virtual void __stdcall V145();
    // src: GUESS (confidence: low)
    virtual void __stdcall V146();
    // src: GUESS (confidence: low)
    virtual void __stdcall V147();
    // src: GUESS (confidence: low)
    virtual void __stdcall V148();
    // src: GUESS (confidence: low)
    virtual void __stdcall V149();
    // src: GUESS (confidence: low)
    virtual void __stdcall V150();
    // src: GUESS (confidence: low)
    virtual void __stdcall V151();
    // src: GUESS (confidence: low)
    virtual void __stdcall V152();
    // src: GUESS (confidence: low)
    virtual void __stdcall V153();
    // src: GUESS (confidence: low)
    virtual void __stdcall V154();
    // src: GUESS (confidence: low)
    virtual void __stdcall V155();
    // src: GUESS (confidence: low)
    virtual void __stdcall V156();
    // src: GUESS (confidence: low)
    virtual void __stdcall V157();
    // src: GUESS (confidence: low)
    virtual void __stdcall V158();
    // src: GUESS (confidence: low)
    virtual void __stdcall V159();
    // src: GUESS (confidence: low)
    virtual void __stdcall V160();
    // src: GUESS (confidence: low)
    virtual void __stdcall V161();
    // src: GUESS (confidence: low)
    virtual void __stdcall V162();
    // src: GUESS (confidence: low)
    virtual void __stdcall V163();
    // src: GUESS (confidence: low)
    virtual void __stdcall V164();
    // src: GUESS (confidence: low)
    virtual void __stdcall V165();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetPaused(bool bPaused);
};
// src: GUESS (confidence: low) [0x006c7ec0]
Holder_006d8e10<Game_0079ad20> CreateHandle_004455d0();
// src: GUESS (confidence: low)
class QueueContainer_006b02f0
{
public:
    // src: GUESS (confidence: low) [0x00644090]
    bool HasItems() const;
};
// src: GUESS (confidence: low) [0x02bf5728]
extern QueueContainer_006b02f0 g_kPlayers_0079ad20;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004cb140]
    long* PushMessage_004cb140();

    char m_pad[0x34];
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& kOther);

    int m_ai00[0x87];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079ab40]
void Handle_0079ac90();
// src: GUESS (confidence: low)
struct Delegate_0079ab90
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_0079ab90(void* pObject, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pObject = pObject;
    }

    int m_iKind;             // src: GUESS (confidence: low)
    void* m_pObject;         // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079ab90]
void Unregister_0079ab90(const Delegate_0079ab90& kDelegate);
// src: GUESS (confidence: low) [0x0079acc0]
void PostNetSession_0079acc0(int iValue);
// src: GUESS (confidence: low)
__forceinline void Register_0079ad20(const Delegate_0079ab90& kDelegate) { PostNetSession_0079acc0((int)&kDelegate); }
// src: GUESS (confidence: low)
class Layers_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x0079aaf0]
    void Save();
};
struct Path_0079ae20;
// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079ad20]
    bool Save(const Path_0079ae20& kPath, int iKind);
private:
    int m_i00;                // src: GUESS (confidence: low)
    int m_iKind;              // src: GUESS (confidence: low)
    bool m_bWasPaused;        // src: GUESS (confidence: low)
    bool m_bWaiting;          // src: GUESS (confidence: low)
    Record_004d6980 m_kPath;  // +0x0c, src: GUESS (confidence: low)
};
bool Saver_0079ae20::Save(const Path_0079ae20& kPath, int iKind)
{
    m_iKind = iKind;
    m_kPath = (const Record_004d6980&)kPath;
    if (g_kPlayers_0079ad20.HasItems())
    {
        m_bWasPaused = CreateHandle_004455d0()->IsPaused();
        m_bWaiting = true;
        Unregister_0079ab90(Delegate_0079ab90(this, Handle_0079ac90));
        Register_0079ad20(Delegate_0079ab90(this, Handle_0079ac90));
        CreateHandle_004455d0()->SetPaused(true);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage_004cb140();
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
        return true;
    }
    ((Layers_0079aaf0*)this)->Save();
    return true;
}
