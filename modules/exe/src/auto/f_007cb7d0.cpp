// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Passes a message on to the trace of a player, when the message is for that player, for everybody, or for the
// player's team.
#include <string>
#include <string.h>

// src: GUESS (confidence: low)
class Interface_0040c140
{
public:
    virtual void V00();
    virtual void __stdcall Release();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual int __stdcall GetTeam();
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    // src: GUESS (confidence: low)
    Handle_0040c140(const Handle_0040c140& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0040c140()
    {
        if (m_p)
            m_p->Release();
    }

    Interface_0040c140* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Holder_007cb7d0
{
    // src: GUESS (confidence: low)
    __forceinline Holder_007cb7d0(Handle_0040c140& kOther) : m_p(kOther.m_p) { kOther.m_p = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Holder_007cb7d0()
    {
        if (m_p)
            m_p->Release();
    }

    Interface_0040c140* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iKey);
// src: GUESS (confidence: low) [0x007cb550]
void* AllocTrace_007cb550();
// src: GUESS (confidence: low)
class Peer_007cb7d0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual int GetPlayer();
};
// src: GUESS (confidence: low)
struct Trace_007cb7d0
{
    int m_iFrom;         // src: GUESS (confidence: low)
    int m_iTo;           // src: GUESS (confidence: low)
    char m_szText[256];  // src: GUESS (confidence: low)
    int m_iKind;         // +0x108, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Chat_007cb7d0
{
public:
    // src: GUESS (confidence: low) [0x007cb7d0]
    void Deliver(Peer_007cb7d0* pPeer);
private:
    char m_ac00[0x30];
    int m_iFrom;            // +0x30, src: GUESS (confidence: low)
    std::string m_strText;  // +0x34, src: GUESS (confidence: low)
    int m_iKind;            // +0x50, src: GUESS (confidence: low)
    int m_iTo;              // +0x54, src: GUESS (confidence: low)
};
void Chat_007cb7d0::Deliver(Peer_007cb7d0* pPeer)
{
    int iPlayer = pPeer->GetPlayer();
    Holder_007cb7d0 kPlayer(CreateHandle_0040c140(iPlayer));
    if (m_iFrom == iPlayer || m_iKind == -2 || (m_iKind == -3 && kPlayer.m_p->GetTeam() == m_iTo)
        || (m_iKind == -4 && m_iTo == iPlayer))
    {
        Trace_007cb7d0* pTrace = (Trace_007cb7d0*)AllocTrace_007cb550();
        pTrace->m_iFrom = m_iFrom;
        pTrace->m_iTo = m_iTo;
        pTrace->m_iKind = m_iKind;
        strncpy(pTrace->m_szText, m_strText.c_str(), 256);
    }
}
