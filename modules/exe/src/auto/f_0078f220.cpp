// Takes this object's 10 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_0071d3a0;
// src: GUESS (confidence: low) [0x0070ed00]
void Unregister_0071d3a0(const Delegate_0071d3a0& kDelegate);

struct Delegate_00719020;
// src: GUESS (confidence: low) [0x0058a7d0]
void Unregister_00719020(const Delegate_00719020& kDelegate);

struct Delegate_0071f830;
// src: GUESS (confidence: low) [0x00710800]
void Unregister_0071f830(const Delegate_0071f830& kDelegate);

struct Delegate_0071cd10;
// src: GUESS (confidence: low) [0x004c8550]
void Unregister_0071cd10(const Delegate_0071cd10& kDelegate);

struct Delegate_0071a880;
// src: GUESS (confidence: low) [0x0070c900]
void Unregister_0071a880(const Delegate_0071a880& kDelegate);

struct Delegate_0071e750;
// src: GUESS (confidence: low) [0x0070ff00]
void Unregister_0071e750(const Delegate_0071e750& kDelegate);

struct Delegate_0071e840;
// src: GUESS (confidence: low) [0x00710000]
void Unregister_0071e840(const Delegate_0071e840& kDelegate);

struct Delegate_00714610;
// src: GUESS (confidence: low) [0x00600090]
void Unregister_00714610(const Delegate_00714610& kDelegate);

struct Delegate_00719110;
// src: GUESS (confidence: low) [0x0070b400]
void Unregister_00719110(const Delegate_00719110& kDelegate);

struct Delegate_0071c4a0;
// src: GUESS (confidence: low) [0x004c8850]
void Unregister_0071c4a0(const Delegate_0071c4a0& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Stepper_0078deb0
{
public:
    // src: GUESS (confidence: low) [0x0078deb0]
    void Refresh(int arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078f220]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x0078df00]
    void OnEvent_0078df00(int iArg);
    // src: GUESS (confidence: low) [0x0078df20]
    void OnEvent_0078df20(int iArg);
    // src: GUESS (confidence: low) [0x0078dee0]
    void OnEvent_0078dee0(int iArg);
    // src: GUESS (confidence: low) [0x0078ded0]
    void OnEvent_0078ded0(int iArg);
    // src: GUESS (confidence: low) [0x0078df10]
    void OnEvent_0078df10(int iArg);
    // src: GUESS (confidence: low) [0x0078de80]
    void OnEvent_0078de80(int iArg);
    // src: GUESS (confidence: low) [0x0078edf0]
    void OnEvent_0078edf0(int iArg);
    // src: GUESS (confidence: low) [0x0078ee10]
    void OnEvent_0078ee10(int iArg);
    // src: GUESS (confidence: low) [0x0078f060]
    void OnEvent_0078f060(int iArg);
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0078f220
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0078f220::UnregisterHandlers()
{
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078df00;
        kDelegate.m_pTarget = this;
        Unregister_0071d3a0(reinterpret_cast<const Delegate_0071d3a0&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078df20;
        kDelegate.m_pTarget = this;
        Unregister_00719020(reinterpret_cast<const Delegate_00719020&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078dee0;
        kDelegate.m_pTarget = this;
        Unregister_0071f830(reinterpret_cast<const Delegate_0071f830&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078ded0;
        kDelegate.m_pTarget = this;
        Unregister_0071cd10(reinterpret_cast<const Delegate_0071cd10&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078df10;
        kDelegate.m_pTarget = this;
        Unregister_0071a880(reinterpret_cast<const Delegate_0071a880&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078de80;
        kDelegate.m_pTarget = this;
        Unregister_0071e750(reinterpret_cast<const Delegate_0071e750&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<Stepper_0078deb0, int> kDelegate;
        kDelegate.m_pfnMethod = &Stepper_0078deb0::Refresh;
        kDelegate.m_pTarget = reinterpret_cast<Stepper_0078deb0*>(this);
        Unregister_0071e840(reinterpret_cast<const Delegate_0071e840&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078edf0;
        kDelegate.m_pTarget = this;
        Unregister_00714610(reinterpret_cast<const Delegate_00714610&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078ee10;
        kDelegate.m_pTarget = this;
        Unregister_00719110(reinterpret_cast<const Delegate_00719110&>(kDelegate));
    }
    {
        HandlerDelegate_0078f220<HandlerSet_0078f220, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0078f220::OnEvent_0078f060;
        kDelegate.m_pTarget = this;
        Unregister_0071c4a0(reinterpret_cast<const Delegate_0071c4a0&>(kDelegate));
    }
}
