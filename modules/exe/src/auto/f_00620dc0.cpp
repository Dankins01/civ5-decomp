// Registers this object's 24 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

struct DataBlock_00520520;

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct DataBlock_005ada00;

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);

struct Delegate_0071c4a0;
// src: GUESS (confidence: low) [0x004c8850]
void Unregister_0071c4a0(const Delegate_0071c4a0& kDelegate);

struct Delegate_00716aa0;
// src: GUESS (confidence: low) [0x005d0270]
void Unregister_00716aa0(const Delegate_00716aa0& kDelegate);

struct Delegate_00716c80;
// src: GUESS (confidence: low) [0x005d0370]
void Unregister_00716c80(const Delegate_00716c80& kDelegate);

struct Delegate_00716d70;
// src: GUESS (confidence: low) [0x0061c700]
void Unregister_00716d70(const Delegate_00716d70& kDelegate);

struct Delegate_00717f40;
// src: GUESS (confidence: low) [0x005351c0]
void Unregister_00717f40(const Delegate_00717f40& kDelegate);

struct Delegate_00716f50;
// src: GUESS (confidence: low) [0x005d0470]
void Unregister_00716f50(const Delegate_00716f50& kDelegate);

struct Delegate_00716320;
// src: GUESS (confidence: low) [0x005d0b70]
void Unregister_00716320(const Delegate_00716320& kDelegate);

struct Delegate_00716500;
// src: GUESS (confidence: low) [0x005d0570]
void Unregister_00716500(const Delegate_00716500& kDelegate);

struct Delegate_0061c800;
// src: GUESS (confidence: low) [0x0061c800]
void Unregister_0061c800(const Delegate_0061c800& kDelegate);

struct Delegate_0061c900;
// src: GUESS (confidence: low) [0x0061c900]
void Unregister_0061c900(const Delegate_0061c900& kDelegate);

struct Delegate_0061ca00;
// src: GUESS (confidence: low) [0x0061ca00]
void Unregister_0061ca00(const Delegate_0061ca00& kDelegate);

struct Delegate_0061cb00;
// src: GUESS (confidence: low) [0x0061cb00]
void Unregister_0061cb00(const Delegate_0061cb00& kDelegate);

struct Delegate_0061cc00;
// src: GUESS (confidence: low) [0x0061cc00]
void Unregister_0061cc00(const Delegate_0061cc00& kDelegate);

struct Delegate_007165f0;
// src: GUESS (confidence: low) [0x005d0770]
void Unregister_007165f0(const Delegate_007165f0& kDelegate);

struct Delegate_0061cd00;
// src: GUESS (confidence: low) [0x0061cd00]
void Unregister_0061cd00(const Delegate_0061cd00& kDelegate);

struct Delegate_0061ce00;
// src: GUESS (confidence: low) [0x0061ce00]
void Unregister_0061ce00(const Delegate_0061ce00& kDelegate);

struct Delegate_0061cf00;
// src: GUESS (confidence: low) [0x0061cf00]
void Unregister_0061cf00(const Delegate_0061cf00& kDelegate);

struct Delegate_0071f290;
// src: GUESS (confidence: low) [0x0061d000]
void Unregister_0071f290(const Delegate_0071f290& kDelegate);

// src: GUESS (confidence: low) [0x0061d9f0]
void PostNetSession_0061d9f0(int value);

// src: GUESS (confidence: low) [0x004d6450]
int GetMessageIndex_004d6450();

struct Delegate_006579c0;
// src: GUESS (confidence: low) [0x006579c0]
void UnregisterMessage_006579c0(unsigned int uMessage, const Delegate_006579c0& kDelegate);

// src: GUESS (confidence: low) [0x004d6460]
int GetMessageIndex_004d6460();

// src: GUESS (confidence: low) [0x004d6470]
int GetMessageIndex_004d6470();

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_00520520
{
public:
    // src: GUESS (confidence: low) [0x00617ce0]
    void CopyData(const DataBlock_00520520* arg);
};

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_005ada00
{
public:
    // src: GUESS (confidence: low) [0x00617d00]
    void CopyData(const DataBlock_005ada00* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00620dc0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x0061e160]
    void OnEvent_0061e160(int iArg);
    // src: GUESS (confidence: low) [0x00620530]
    void OnEvent_00620530(int iArg);
    // src: GUESS (confidence: low) [0x0061f990]
    void OnEvent_0061f990(int iArg);
    // src: GUESS (confidence: low) [0x0061e820]
    void OnEvent_0061e820(int iArg);
    // src: GUESS (confidence: low) [0x0061ea40]
    void OnEvent_0061ea40(int iArg);
    // src: GUESS (confidence: low) [0x0061ed90]
    void OnEvent_0061ed90(int iArg);
    // src: GUESS (confidence: low) [0x0061e950]
    void OnEvent_0061e950(int iArg);
    // src: GUESS (confidence: low) [0x0061e750]
    void OnEvent_0061e750(int iArg);
    // src: GUESS (confidence: low) [0x0061ef10]
    void OnEvent_0061ef10(int iArg);
    // src: GUESS (confidence: low) [0x0061f520]
    void OnEvent_0061f520(int iArg);
    // src: GUESS (confidence: low) [0x0061f620]
    void OnEvent_0061f620(int iArg);
    // src: GUESS (confidence: low) [0x0061ec90]
    void OnEvent_0061ec90(int iArg);
    // src: GUESS (confidence: low) [0x00617cc0]
    void OnEvent_00617cc0(int iArg);
    // src: GUESS (confidence: low) [0x0061ddd0]
    void OnEvent_0061ddd0(int iArg);
    // src: GUESS (confidence: low) [0x0061df90]
    void OnEvent_0061df90(int iArg);
    // src: GUESS (confidence: low) [0x00617f20]
    void OnEvent_00617f20(int iArg);
    // src: GUESS (confidence: low) [0x0061efe0]
    void OnEvent_0061efe0(int iArg);
    // src: GUESS (confidence: low) [0x00620290]
    void OnEvent_00620290(int iArg);
    // src: GUESS (confidence: low) [0x0061f120]
    void OnEvent_0061f120(int iArg);
    // src: GUESS (confidence: low) [0x0061e320]
    void OnEvent_0061e320(int iArg);
    // src: GUESS (confidence: low) [0x0061f820]
    void OnEvent_0061f820(int iArg);
    // src: GUESS (confidence: low) [0x006203c0]
    void OnEvent_006203c0(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00620dc0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::UnregisterHandlers()
{
    {
        HandlerDelegate_00620dc0<Host_00520520, const DataBlock_00520520*> kDelegate;
        kDelegate.m_pfnMethod = &Host_00520520::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_00520520*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<Host_005ada00, const DataBlock_005ada00*> kDelegate;
        kDelegate.m_pfnMethod = &Host_005ada00::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_005ada00*>(this);
        Attach1_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e160;
        kDelegate.m_pTarget = this;
        Unregister_0071c4a0(reinterpret_cast<const Delegate_0071c4a0&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_00620530;
        kDelegate.m_pTarget = this;
        Unregister_00716aa0(reinterpret_cast<const Delegate_00716aa0&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f990;
        kDelegate.m_pTarget = this;
        Unregister_00716c80(reinterpret_cast<const Delegate_00716c80&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e820;
        kDelegate.m_pTarget = this;
        Unregister_00716d70(reinterpret_cast<const Delegate_00716d70&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ea40;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ed90;
        kDelegate.m_pTarget = this;
        Unregister_00716f50(reinterpret_cast<const Delegate_00716f50&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e950;
        kDelegate.m_pTarget = this;
        Unregister_00716320(reinterpret_cast<const Delegate_00716320&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e750;
        kDelegate.m_pTarget = this;
        Unregister_00716500(reinterpret_cast<const Delegate_00716500&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ef10;
        kDelegate.m_pTarget = this;
        Unregister_0061c800(reinterpret_cast<const Delegate_0061c800&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f520;
        kDelegate.m_pTarget = this;
        Unregister_0061c900(reinterpret_cast<const Delegate_0061c900&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f620;
        kDelegate.m_pTarget = this;
        Unregister_0061ca00(reinterpret_cast<const Delegate_0061ca00&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ec90;
        kDelegate.m_pTarget = this;
        Unregister_0061cb00(reinterpret_cast<const Delegate_0061cb00&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_00617cc0;
        kDelegate.m_pTarget = this;
        Unregister_0061cc00(reinterpret_cast<const Delegate_0061cc00&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ddd0;
        kDelegate.m_pTarget = this;
        Unregister_007165f0(reinterpret_cast<const Delegate_007165f0&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061df90;
        kDelegate.m_pTarget = this;
        Unregister_0061cd00(reinterpret_cast<const Delegate_0061cd00&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_00617f20;
        kDelegate.m_pTarget = this;
        Unregister_0061ce00(reinterpret_cast<const Delegate_0061ce00&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061efe0;
        kDelegate.m_pTarget = this;
        Unregister_0061cf00(reinterpret_cast<const Delegate_0061cf00&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_00620290;
        kDelegate.m_pTarget = this;
        Unregister_0071f290(reinterpret_cast<const Delegate_0071f290&>(kDelegate));
    }
    {
        HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f120;
        kDelegate.m_pTarget = this;
        PostNetSession_0061d9f0((int)&kDelegate);
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6450();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e320;
            kDelegate.m_pTarget = this;
            UnregisterMessage_006579c0(uMessage, reinterpret_cast<const Delegate_006579c0&>(kDelegate));
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6460();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061f820;
            kDelegate.m_pTarget = this;
            UnregisterMessage_006579c0(uMessage, reinterpret_cast<const Delegate_006579c0&>(kDelegate));
        }
    }
    {
        unsigned int uMessage = GetMessageIndex_004d6470();
        if (uMessage < 0x9f)
        {
            HandlerDelegate_00620dc0<HandlerSet_00620b60, int> kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00620b60::OnEvent_006203c0;
            kDelegate.m_pTarget = this;
            UnregisterMessage_006579c0(uMessage, reinterpret_cast<const Delegate_006579c0&>(kDelegate));
        }
    }
}
