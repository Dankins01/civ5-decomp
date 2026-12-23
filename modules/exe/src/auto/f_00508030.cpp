// Takes this object's 14 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);

struct DataBlock_005fe3f0;

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x004dfba0]
void Attach1_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct Delegate_00710dd0;
// src: GUESS (confidence: low) [0x00505eb0]
void Unregister_00710dd0(const Delegate_00710dd0& kDelegate);

struct Delegate_00712630;
// src: GUESS (confidence: low) [0x004e01a0]
void Unregister_00712630(const Delegate_00712630& kDelegate);

struct Delegate_00711640;
// src: GUESS (confidence: low) [0x00505fb0]
void Unregister_00711640(const Delegate_00711640& kDelegate);

struct Delegate_00710ec0;
// src: GUESS (confidence: low) [0x004dfca0]
void Unregister_00710ec0(const Delegate_00710ec0& kDelegate);

struct Delegate_00710fb0;
// src: GUESS (confidence: low) [0x004dfda0]
void Unregister_00710fb0(const Delegate_00710fb0& kDelegate);

struct Delegate_00711730;
// src: GUESS (confidence: low) [0x005060b0]
void Unregister_00711730(const Delegate_00711730& kDelegate);

struct Delegate_00711910;
// src: GUESS (confidence: low) [0x005061b0]
void Unregister_00711910(const Delegate_00711910& kDelegate);

struct Delegate_005ca2f0;
// src: GUESS (confidence: low) [0x005062b0]
void Attach4_005ca2f0(const Delegate_005ca2f0& kDelegate);

struct Delegate_004e00a0;
// src: GUESS (confidence: low) [0x004e00a0]
void Unregister_004e00a0(const Delegate_004e00a0& kDelegate);

struct Delegate_00717400;
// src: GUESS (confidence: low) [0x005063b0]
void Unregister_00717400(const Delegate_00717400& kDelegate);

struct Delegate_007174f0;
// src: GUESS (confidence: low) [0x005064b0]
void Unregister_007174f0(const Delegate_007174f0& kDelegate);

struct Delegate_007175e0;
// src: GUESS (confidence: low) [0x005065b0]
void Unregister_007175e0(const Delegate_007175e0& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_005fe3f0
{
public:
    // src: GUESS (confidence: low) [0x00502860]
    void CopyData(const DataBlock_005fe3f0* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_00507ee0
{
public:
    // src: GUESS (confidence: low) [0x00508030]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00506ef0]
    void OnEvent_00506ef0(int iArg);
    // src: GUESS (confidence: low) [0x00503850]
    void OnEvent_00503850(int iArg);
    // src: GUESS (confidence: low) [0x00505880]
    void OnEvent_00505880(int iArg);
    // src: GUESS (confidence: low) [0x00502880]
    void OnEvent_00502880(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
    // src: GUESS (confidence: low) [0x005038a0]
    void OnEvent_005038a0(int iArg);
    // src: GUESS (confidence: low) [0x00507c20]
    void OnEvent_00507c20(int iArg);
    // src: GUESS (confidence: low) [0x00507dc0]
    void OnEvent_00507dc0(int iArg);
    // src: GUESS (confidence: low) [0x00504240]
    void OnEvent_00504240(int iArg);
    // src: GUESS (confidence: low) [0x005040f0]
    void OnEvent_005040f0(int iArg);
    // src: GUESS (confidence: low) [0x005041e0]
    void OnEvent_005041e0(int iArg);
    // src: GUESS (confidence: low) [0x00504210]
    void OnEvent_00504210(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_00508030
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_00507ee0::UnregisterHandlers()
{
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00506ef0;
        kDelegate.m_pTarget = this;
        Attach0_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<Host_005fe3f0, const DataBlock_005fe3f0*> kDelegate;
        kDelegate.m_pfnMethod = &Host_005fe3f0::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_005fe3f0*>(this);
        Attach1_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00503850;
        kDelegate.m_pTarget = this;
        Unregister_00710dd0(reinterpret_cast<const Delegate_00710dd0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00505880;
        kDelegate.m_pTarget = this;
        Unregister_00712630(reinterpret_cast<const Delegate_00712630&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00502880;
        kDelegate.m_pTarget = this;
        Unregister_00711640(reinterpret_cast<const Delegate_00711640&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        Unregister_00710ec0(reinterpret_cast<const Delegate_00710ec0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        Unregister_00710fb0(reinterpret_cast<const Delegate_00710fb0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_005038a0;
        kDelegate.m_pTarget = this;
        Unregister_00711730(reinterpret_cast<const Delegate_00711730&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00507c20;
        kDelegate.m_pTarget = this;
        Unregister_00711910(reinterpret_cast<const Delegate_00711910&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00507dc0;
        kDelegate.m_pTarget = this;
        Attach4_005ca2f0(reinterpret_cast<const Delegate_005ca2f0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00504240;
        kDelegate.m_pTarget = this;
        Unregister_004e00a0(reinterpret_cast<const Delegate_004e00a0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_005040f0;
        kDelegate.m_pTarget = this;
        Unregister_00717400(reinterpret_cast<const Delegate_00717400&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_005041e0;
        kDelegate.m_pTarget = this;
        Unregister_007174f0(reinterpret_cast<const Delegate_007174f0&>(kDelegate));
    }
    {
        HandlerDelegate_00508030<HandlerSet_00507ee0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00507ee0::OnEvent_00504210;
        kDelegate.m_pTarget = this;
        Unregister_007175e0(reinterpret_cast<const Delegate_007175e0&>(kDelegate));
    }
}
