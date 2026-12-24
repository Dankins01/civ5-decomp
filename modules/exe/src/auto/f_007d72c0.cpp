// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: volatile only because InterlockedExchangeAdd takes a volatile long*; the counter it is given is declared to fit.
// Tells each player that is waiting for it that a player has come back to the game, and empties the list of those waiting.
#include <vector>

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}

namespace Localization
{
// src: SDK
class String
{
public:
    // src: SDK
    __declspec(dllimport) String(const String& kOther);
    // src: SDK
    __declspec(dllimport) virtual ~String();
    // src: SDK
    __declspec(dllimport) const char* toUTF8();
    // src: SDK
    __declspec(dllimport) bool PushArgument(const char* szText);

    char m_ac04[0x4c];
};
// src: SDK
__declspec(dllimport) String Lookup(const char* szKey);
}

// src: GUESS (confidence: low)
struct TraceEntry_007d72c0
{
    int m_iSize;
    int m_iType;
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
struct TraceRing_007d72c0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        volatile long m_lOffset;
        char m_ac04[0x7c];
        char m_acData[0x400000];
    } m_akBanks[2];
    int m_iActive;
    char m_ac800104[0x7c];
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iHandler_007d72c0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_007d72c0 g_akTraceRings_007d72c0[];

// Puts an empty entry of the given type into the trace.
// src: GUESS (confidence: low)
__forceinline void Trace_007d72c0(int iType)
{
    TraceRing_007d72c0* pkRing = &g_akTraceRings_007d72c0[g_iHandler_007d72c0];
    TraceRing_007d72c0::Bank* pkBank = &pkRing->m_akBanks[pkRing->m_iActive & 1];
    long lOffset = InterlockedExchangeAdd(&pkBank->m_lOffset, 0x80);
    TraceEntry_007d72c0* pkEntry = (TraceEntry_007d72c0*)(pkBank->m_acData + lOffset);
    if (pkEntry != 0)
    {
        pkEntry->m_iSize = 0x80;
        pkEntry->m_iType = iType;
        pkEntry->m_i08 = 0;
        pkEntry->m_i0c = 0;
    }
}

// A player's side of the network game.
// src: GUESS (confidence: low)
class INetPlayer_007d72c0
{
public:
    virtual void __stdcall Slot00() = 0;
    virtual void __stdcall Release() = 0;
    virtual void __stdcall Slot02() = 0;
    virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0;
    virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0;
    virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0;
    virtual const char* __stdcall GetName() = 0;
    virtual void __stdcall Slot10() = 0;
    virtual void __stdcall Slot11() = 0;
    virtual void __stdcall Slot12() = 0;
    virtual void __stdcall Slot13() = 0;
    virtual void __stdcall Slot14() = 0;
    virtual void __stdcall Slot15() = 0;
    virtual void __stdcall Slot16() = 0;
    virtual void __stdcall Slot17() = 0;
    virtual void __stdcall Slot18() = 0;
    virtual void __stdcall Slot19() = 0;
    virtual void __stdcall Slot20() = 0;
    virtual void __stdcall Slot21() = 0;
    virtual void __stdcall Slot22() = 0;
    virtual void __stdcall Slot23() = 0;
    virtual void __stdcall Slot24() = 0;
    virtual void __stdcall Slot25() = 0;
    virtual void __stdcall Slot26() = 0;
    virtual void __stdcall Slot27() = 0;
    virtual void __stdcall Slot28() = 0;
    virtual void __stdcall Slot29() = 0;
    virtual void __stdcall Slot30() = 0;
    virtual void __stdcall Slot31() = 0;
    virtual void __stdcall Slot32() = 0;
    virtual void __stdcall Slot33() = 0;
    virtual void __stdcall Slot34() = 0;
    virtual void __stdcall Slot35() = 0;
    virtual void __stdcall Slot36() = 0;
    virtual void __stdcall Slot37() = 0;
    virtual void __stdcall Slot38() = 0;
    virtual void __stdcall Slot39() = 0;
    virtual void __stdcall Slot40() = 0;
    virtual void __stdcall Slot41() = 0;
    virtual void __stdcall Slot42() = 0;
    virtual void __stdcall Slot43() = 0;
    virtual void __stdcall Slot44() = 0;
    virtual void __stdcall Slot45() = 0;
    virtual void __stdcall Slot46() = 0;
    virtual void __stdcall Slot47() = 0;
    virtual void __stdcall Slot48() = 0;
    virtual void __stdcall Slot49() = 0;
    virtual void __stdcall Slot50() = 0;
    virtual void __stdcall Slot51() = 0;
    virtual void __stdcall Slot52() = 0;
    virtual void __stdcall Slot53() = 0;
    virtual void __stdcall Slot54() = 0;
    virtual void __stdcall Slot55() = 0;
    virtual void __stdcall Slot56() = 0;
    virtual void __stdcall Slot57() = 0;
    virtual void __stdcall SendNotice(unsigned int uiKind, const char* szText, const char* szSummary, int iX, int iY, int iPlayer, int iTurns) = 0;
};
// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
class Lent_007d72c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_007d72c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    T* m_pk;
};
// src: GUESS (confidence: low)
template <class T>
class Handle_007d72c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_007d72c0(const Lent_007d72c0<T>& kFrom) : m_pk(((Lent_007d72c0<T>&)kFrom).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007d72c0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;
};
// src: GUESS (confidence: low)
typedef Lent_007d72c0<INetPlayer_007d72c0> LentPlayer_007d72c0;
// src: GUESS (confidence: low)
typedef Handle_007d72c0<INetPlayer_007d72c0> PlayerHandle_007d72c0;
// src: GUESS (confidence: low) [0x006c7fd0]
LentPlayer_007d72c0 GetNetPlayer_007d72c0(int iPlayer);

// src: GUESS (confidence: low)
struct PlayerInfo_007d72c0
{
    int m_i00;
    int m_i04;
    int m_iPlayer;   // +0x08
};
// src: GUESS (confidence: low)
class IOwner_007d72c0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot50() = 0;
    virtual void Slot51() = 0;
    virtual void Slot52() = 0;
    virtual void Slot53() = 0;
    virtual void Slot54() = 0;
    virtual void Slot55() = 0;
    virtual void Slot56() = 0;
    virtual void Slot57() = 0;
    virtual void Slot58() = 0;
    virtual void Slot59() = 0;
    virtual void Slot60() = 0;
    virtual void Slot61() = 0;
    virtual void Slot62() = 0;
    virtual void Slot63() = 0;
    virtual void Slot64() = 0;
    virtual void Slot65() = 0;
    virtual void Slot66() = 0;
    virtual void Slot67() = 0;
    virtual void Slot68() = 0;
    virtual void Slot69() = 0;
    virtual void Slot70() = 0;
    virtual void Slot71() = 0;
    virtual void Slot72() = 0;
    virtual PlayerInfo_007d72c0* GetInfo() = 0;
};
// src: GUESS (confidence: low)
class Reconnect_007d72c0
{
public:
    // src: GUESS (confidence: low) [0x00007d72c0]
    void Announce();
    // src: GUESS (confidence: low)
    __forceinline int GetPlayer() const { return m_pkOwner ? m_pkOwner->GetInfo()->m_iPlayer : -1; }

    IOwner_007d72c0* m_pkOwner;
    char m_ac004[0x110];
    std::vector<int> m_kWaiting;   // +0x114
};

void Reconnect_007d72c0::Announce()
{
    PlayerHandle_007d72c0 pkMe(GetNetPlayer_007d72c0(GetPlayer()));
    if (pkMe.m_pk)
    {
        for (std::vector<int>::iterator it = m_kWaiting.begin(); it != m_kWaiting.end(); ++it)
        {
            Localization::String kText = Localization::Lookup("TXT_KEY_PLAYER_RECONNECTED");
            PlayerHandle_007d72c0 pkPlayer(GetNetPlayer_007d72c0(*it));
            if (pkPlayer.m_pk)
            {
                kText.PushArgument(pkPlayer->GetName());
                pkMe->SendNotice(0x1538d3a8, kText.toUTF8(), kText.toUTF8(), -1, -1, *it, -1);
            }
        }
    }
    m_kWaiting.clear();
    Trace_007d72c0(0x98);
}
