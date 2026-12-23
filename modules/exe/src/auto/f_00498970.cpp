// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes over the pair of trace handles that a view shows, unless the pair is the host's own: keeps a copy of it and
// tells the trace, or, for a view of the third kind, only writes the pair to the trace.
#include <new>

// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct TraceHandle_00498970
{
    int m_iId;
    unsigned int m_uiIndex : 20;
    unsigned int m_uiKind : 4;
    unsigned int m_uiOwner : 8;
};
// src: GUESS (confidence: low)
struct TraceHandlePair_00498970
{
    // src: GUESS (confidence: low) [0x00492410]
    TraceHandlePair_00498970();

    TraceHandle_00498970 m_kFirst;
    TraceHandle_00498970 m_kSecond;
};
// src: GUESS (confidence: low)
struct Id_00498970
{
    // src: GUESS (confidence: low) [0x0042dc30]
    bool Equals(const TraceHandlePair_00498970& kOther) const;

    int m_ai[2];
};

// src: GUESS (confidence: low)
class Session_00498970
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual const Id_00498970& GetId(Id_00498970& kOut);

    int m_i04;
    int m_iKind;  // +0x08
};
// src: GUESS (confidence: low)
struct Host_00498970
{
    int m_ai[2];
    Session_00498970* m_pSession;  // +0x08
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00498970* g_pHost_00498970;

// src: GUESS (confidence: low)
class TraceRing_00498970
{
public:
    // src: GUESS (confidence: low) [0x004961a0]
    TraceHandlePair_00498970* AllocateHandlePair();

    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrentRing_00498970;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00498970 g_akTraceRings_00498970[];
// src: GUESS (confidence: low) [0x00497470]
void* AllocTrace_00497470();

// src: GUESS (confidence: low)
struct Mode_00498970
{
    int m_ai[3];
    int m_iKind;  // +0x0c
};
// src: GUESS (confidence: low)
class View_00498970
{
public:
    // src: GUESS (confidence: low) [0x00498970]
    void SetHandles(const TraceHandlePair_00498970* pPair);

    char m_ac000[0x67c];
    TraceHandlePair_00498970* m_pPair;  // +0x67c
    char m_ac680[0x6f0 - 0x680];
    Mode_00498970* m_pMode;             // +0x6f0
};

void View_00498970::SetHandles(const TraceHandlePair_00498970* pPair)
{
    if (pPair == 0 || pPair->m_kFirst.m_uiKind != 8 || !(pPair->m_kFirst.m_uiIndex & 0x40000))
        return;
    Session_00498970* pSession = g_pHost_00498970->m_pSession;
    if (pSession != 0 && pSession->m_iKind == 2)
    {
        Id_00498970 kId;
        if (pSession->GetId(kId).Equals(*pPair))
            return;
    }
    if (m_pMode->m_iKind != 3)
    {
        FStringFree(m_pPair);
        m_pPair = new TraceHandlePair_00498970;
        m_pPair->m_kFirst = pPair->m_kFirst;
        m_pPair->m_kSecond = pPair->m_kSecond;
        AllocTrace_00497470();
    }
    else
    {
        TraceHandlePair_00498970* pEntry = g_akTraceRings_00498970[g_iCurrentRing_00498970].AllocateHandlePair();
        if (pEntry != 0)
            *pEntry = *pPair;
    }
}
