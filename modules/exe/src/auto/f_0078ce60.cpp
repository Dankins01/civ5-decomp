// Takes this object's 17 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_0071cd10;
// src: GUESS (confidence: low) [0x004c8550]
void Unregister_0071cd10(const Delegate_0071cd10& kDelegate);

struct D3DXMATRIX;

struct Delegate_00710bf0;
// src: GUESS (confidence: low) [0x004c8050]
void Unregister_00710bf0(const Delegate_00710bf0& kDelegate);

struct DataBlock_0071cf00;

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);

struct Delegate_00719020;
// src: GUESS (confidence: low) [0x0058a7d0]
void Unregister_00719020(const Delegate_00719020& kDelegate);

struct Delegate_0071f830;
// src: GUESS (confidence: low) [0x00710800]
void Unregister_0071f830(const Delegate_0071f830& kDelegate);

struct Delegate_007183f0;
// src: GUESS (confidence: low) [0x0070af00]
void Unregister_007183f0(const Delegate_007183f0& kDelegate);

struct Delegate_0071a6a0;
// src: GUESS (confidence: low) [0x0070c700]
void Unregister_0071a6a0(const Delegate_0071a6a0& kDelegate);

struct Delegate_0071a790;
// src: GUESS (confidence: low) [0x0070c800]
void Unregister_0071a790(const Delegate_0071a790& kDelegate);

struct Delegate_00716f50;
// src: GUESS (confidence: low) [0x005d0470]
void Unregister_00716f50(const Delegate_00716f50& kDelegate);

struct Delegate_007186c0;
// src: GUESS (confidence: low) [0x004c8750]
void Unregister_007186c0(const Delegate_007186c0& kDelegate);

struct Delegate_00717b80;
// src: GUESS (confidence: low) [0x0070ac00]
void Unregister_00717b80(const Delegate_00717b80& kDelegate);

struct Delegate_00717c70;
// src: GUESS (confidence: low) [0x0066c5c0]
void Unregister_00717c70(const Delegate_00717c70& kDelegate);

struct Delegate_00714d90;
// src: GUESS (confidence: low) [0x005cea70]
void Unregister_00714d90(const Delegate_00714d90& kDelegate);

struct Delegate_00714e80;
// src: GUESS (confidence: low) [0x005ceb70]
void Unregister_00714e80(const Delegate_00714e80& kDelegate);

struct Delegate_0078aab0;
// src: GUESS (confidence: low) [0x0078aab0]
void Unregister_0078aab0(const Delegate_0078aab0& kDelegate);

struct Delegate_00714700;
// src: GUESS (confidence: low) [0x004c7a50]
void Unregister_00714700(const Delegate_00714700& kDelegate);

struct Delegate_00716140;
// src: GUESS (confidence: low) [0x005d0070]
void Unregister_00716140(const Delegate_00716140& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class UnkCamera_00785ad0
{
public:
    // src: GUESS (confidence: low) [0x00785ad0]
    void SetViewMatrix(const D3DXMATRIX* arg);
};

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Host_0071cf00
{
public:
    // src: GUESS (confidence: low) [0x007857b0]
    void CopyData(const DataBlock_0071cf00* arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x0078ce60]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00785760]
    void OnEvent_00785760(int iArg);
    // src: GUESS (confidence: low) [0x00788100]
    void OnEvent_00788100(int iArg);
    // src: GUESS (confidence: low) [0x00785770]
    void OnEvent_00785770(int iArg);
    // src: GUESS (confidence: low) [0x0078cac0]
    void OnEvent_0078cac0(int iArg);
    // src: GUESS (confidence: low) [0x00788120]
    void OnEvent_00788120(int iArg);
    // src: GUESS (confidence: low) [0x00788200]
    void OnEvent_00788200(int iArg);
    // src: GUESS (confidence: low) [0x00788210]
    void OnEvent_00788210(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
    // src: GUESS (confidence: low) [0x00788df0]
    void OnEvent_00788df0(int iArg);
    // src: GUESS (confidence: low) [0x00786450]
    void OnEvent_00786450(int iArg);
    // src: GUESS (confidence: low) [0x007880e0]
    void OnEvent_007880e0(int iArg);
    // src: GUESS (confidence: low) [0x00785a90]
    void OnEvent_00785a90(int iArg);
    // src: GUESS (confidence: low) [0x007880f0]
    void OnEvent_007880f0(int iArg);
    // src: GUESS (confidence: low) [0x00787e00]
    void OnEvent_00787e00(int iArg);
    // src: GUESS (confidence: low) [0x00787f30]
    void OnEvent_00787f30(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0078ce60
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0078cbb0::UnregisterHandlers()
{
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00785760;
        kDelegate.m_pTarget = this;
        Unregister_0071cd10(reinterpret_cast<const Delegate_0071cd10&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<UnkCamera_00785ad0, const D3DXMATRIX*> kDelegate;
        kDelegate.m_pfnMethod = &UnkCamera_00785ad0::SetViewMatrix;
        kDelegate.m_pTarget = reinterpret_cast<UnkCamera_00785ad0*>(this);
        Unregister_00710bf0(reinterpret_cast<const Delegate_00710bf0&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<Host_0071cf00, const DataBlock_0071cf00*> kDelegate;
        kDelegate.m_pfnMethod = &Host_0071cf00::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_0071cf00*>(this);
        Attach0_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00788100;
        kDelegate.m_pTarget = this;
        Unregister_00719020(reinterpret_cast<const Delegate_00719020&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00785770;
        kDelegate.m_pTarget = this;
        Unregister_0071f830(reinterpret_cast<const Delegate_0071f830&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_0078cac0;
        kDelegate.m_pTarget = this;
        Unregister_007183f0(reinterpret_cast<const Delegate_007183f0&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00788120;
        kDelegate.m_pTarget = this;
        Unregister_0071a6a0(reinterpret_cast<const Delegate_0071a6a0&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00788200;
        kDelegate.m_pTarget = this;
        Unregister_0071a790(reinterpret_cast<const Delegate_0071a790&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00788210;
        kDelegate.m_pTarget = this;
        Unregister_00716f50(reinterpret_cast<const Delegate_00716f50&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        Unregister_007186c0(reinterpret_cast<const Delegate_007186c0&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00788df0;
        kDelegate.m_pTarget = this;
        Unregister_00717b80(reinterpret_cast<const Delegate_00717b80&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00786450;
        kDelegate.m_pTarget = this;
        Unregister_00717c70(reinterpret_cast<const Delegate_00717c70&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_007880e0;
        kDelegate.m_pTarget = this;
        Unregister_00714d90(reinterpret_cast<const Delegate_00714d90&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00785a90;
        kDelegate.m_pTarget = this;
        Unregister_00714e80(reinterpret_cast<const Delegate_00714e80&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_007880f0;
        kDelegate.m_pTarget = this;
        Unregister_0078aab0(reinterpret_cast<const Delegate_0078aab0&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00787e00;
        kDelegate.m_pTarget = this;
        Unregister_00714700(reinterpret_cast<const Delegate_00714700&>(kDelegate));
    }
    {
        HandlerDelegate_0078ce60<HandlerSet_0078cbb0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078cbb0::OnEvent_00787f30;
        kDelegate.m_pTarget = this;
        Unregister_00716140(reinterpret_cast<const Delegate_00716140&>(kDelegate));
    }
}
