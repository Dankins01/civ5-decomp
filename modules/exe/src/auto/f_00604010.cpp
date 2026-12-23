// Takes this object's 19 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct DataBlock_0061f7d0;

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);

struct Delegate_00714610;
// src: GUESS (confidence: low) [0x00600090]
void Unregister_00714610(const Delegate_00714610& kDelegate);

struct Delegate_00714ac0;
// src: GUESS (confidence: low) [0x005cfe70]
void Unregister_00714ac0(const Delegate_00714ac0& kDelegate);

struct Delegate_00714700;
// src: GUESS (confidence: low) [0x004c7a50]
void Unregister_00714700(const Delegate_00714700& kDelegate);

struct Delegate_007147f0;
// src: GUESS (confidence: low) [0x00600190]
void Unregister_007147f0(const Delegate_007147f0& kDelegate);

struct Delegate_004c7b50;
// src: GUESS (confidence: low) [0x004c7b50]
void Unregister_004c7b50(const Delegate_004c7b50& kDelegate);

struct Delegate_00714ca0;
// src: GUESS (confidence: low) [0x005cff70]
void Unregister_00714ca0(const Delegate_00714ca0& kDelegate);

struct Delegate_00714bb0;
// src: GUESS (confidence: low) [0x005cfb70]
void Unregister_00714bb0(const Delegate_00714bb0& kDelegate);

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x005062b0]
void Attach4_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct Delegate_00600290;
// src: GUESS (confidence: low) [0x00600290]
void Unregister_00600290(const Delegate_00600290& kDelegate);

struct Delegate_00600390;
// src: GUESS (confidence: low) [0x00600390]
void Unregister_00600390(const Delegate_00600390& kDelegate);

struct Delegate_00600490;
// src: GUESS (confidence: low) [0x00600490]
void Unregister_00600490(const Delegate_00600490& kDelegate);

struct Delegate_00600590;
// src: GUESS (confidence: low) [0x00600590]
void Unregister_00600590(const Delegate_00600590& kDelegate);

struct Delegate_005cf870;
// src: GUESS (confidence: low) [0x005cf870]
void Unregister_005cf870(const Delegate_005cf870& kDelegate);

struct Delegate_005cf970;
// src: GUESS (confidence: low) [0x005cf970]
void Unregister_005cf970(const Delegate_005cf970& kDelegate);

struct Delegate_005cfa70;
// src: GUESS (confidence: low) [0x005cfa70]
void Unregister_005cfa70(const Delegate_005cfa70& kDelegate);

struct Delegate_00717f40;
// src: GUESS (confidence: low) [0x005351c0]
void Unregister_00717f40(const Delegate_00717f40& kDelegate);

struct Delegate_00715150;
// src: GUESS (confidence: low) [0x00600690]
void Unregister_00715150(const Delegate_00715150& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_0061f7d0
{
public:
    // src: GUESS (confidence: low) [0x005fa4b0]
    void CopyData(const DataBlock_0061f7d0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00604010]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x005fa480]
    void OnEvent_005fa480(int iArg);
    // src: GUESS (confidence: low) [0x00602480]
    void OnEvent_00602480(int iArg);
    // src: GUESS (confidence: low) [0x00602370]
    void OnEvent_00602370(int iArg);
    // src: GUESS (confidence: low) [0x00601f70]
    void OnEvent_00601f70(int iArg);
    // src: GUESS (confidence: low) [0x00601e10]
    void OnEvent_00601e10(int iArg);
    // src: GUESS (confidence: low) [0x00601fd0]
    void OnEvent_00601fd0(int iArg);
    // src: GUESS (confidence: low) [0x006020c0]
    void OnEvent_006020c0(int iArg);
    // src: GUESS (confidence: low) [0x00602190]
    void OnEvent_00602190(int iArg);
    // src: GUESS (confidence: low) [0x006037f0]
    void OnEvent_006037f0(int iArg);
    // src: GUESS (confidence: low) [0x00602580]
    void OnEvent_00602580(int iArg);
    // src: GUESS (confidence: low) [0x00603010]
    void OnEvent_00603010(int iArg);
    // src: GUESS (confidence: low) [0x006032e0]
    void OnEvent_006032e0(int iArg);
    // src: GUESS (confidence: low) [0x006038e0]
    void OnEvent_006038e0(int iArg);
    // src: GUESS (confidence: low) [0x00603580]
    void OnEvent_00603580(int iArg);
    // src: GUESS (confidence: low) [0x00603a00]
    void OnEvent_00603a00(int iArg);
    // src: GUESS (confidence: low) [0x00603750]
    void OnEvent_00603750(int iArg);
    // src: GUESS (confidence: low) [0x00603400]
    void OnEvent_00603400(int iArg);
    // src: GUESS (confidence: low) [0x00602290]
    void OnEvent_00602290(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00604010
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00603e40::UnregisterHandlers()
{
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_005fa480;
        kDelegate.m_pTarget = this;
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<Host_0061f7d0, const DataBlock_0061f7d0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_0061f7d0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_0061f7d0*>(this);
        Attach1_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602480;
        kDelegate.m_pTarget = this;
        Unregister_00714610(reinterpret_cast<const Delegate_00714610&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602370;
        kDelegate.m_pTarget = this;
        Unregister_00714ac0(reinterpret_cast<const Delegate_00714ac0&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601f70;
        kDelegate.m_pTarget = this;
        Unregister_00714700(reinterpret_cast<const Delegate_00714700&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601e10;
        kDelegate.m_pTarget = this;
        Unregister_007147f0(reinterpret_cast<const Delegate_007147f0&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601fd0;
        kDelegate.m_pTarget = this;
        Unregister_004c7b50(reinterpret_cast<const Delegate_004c7b50&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006020c0;
        kDelegate.m_pTarget = this;
        Unregister_00714ca0(reinterpret_cast<const Delegate_00714ca0&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602190;
        kDelegate.m_pTarget = this;
        Unregister_00714bb0(reinterpret_cast<const Delegate_00714bb0&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006037f0;
        kDelegate.m_pTarget = this;
        Attach4_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602580;
        kDelegate.m_pTarget = this;
        Unregister_00600290(reinterpret_cast<const Delegate_00600290&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603010;
        kDelegate.m_pTarget = this;
        Unregister_00600390(reinterpret_cast<const Delegate_00600390&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006032e0;
        kDelegate.m_pTarget = this;
        Unregister_00600490(reinterpret_cast<const Delegate_00600490&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006038e0;
        kDelegate.m_pTarget = this;
        Unregister_00600590(reinterpret_cast<const Delegate_00600590&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603580;
        kDelegate.m_pTarget = this;
        Unregister_005cf870(reinterpret_cast<const Delegate_005cf870&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603a00;
        kDelegate.m_pTarget = this;
        Unregister_005cf970(reinterpret_cast<const Delegate_005cf970&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603750;
        kDelegate.m_pTarget = this;
        Unregister_005cfa70(reinterpret_cast<const Delegate_005cfa70&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603400;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<HandlerSet_00603e40, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00602290;
        kDelegate.m_pTarget = this;
        Unregister_00715150(reinterpret_cast<const Delegate_00715150&>(kDelegate));
    }
}
