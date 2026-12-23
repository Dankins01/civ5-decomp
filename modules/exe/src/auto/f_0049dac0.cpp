// Takes this object's 8 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_00713da0;
// src: GUESS (confidence: low) [0x00499f10]
void Unregister_00713da0(const Delegate_00713da0& kDelegate);

struct Delegate_0049a010;
// src: GUESS (confidence: low) [0x0049a010]
void Unregister_0049a010(const Delegate_0049a010& kDelegate);

struct Delegate_0049a110;
// src: GUESS (confidence: low) [0x0049a110]
void Unregister_0049a110(const Delegate_0049a110& kDelegate);

struct Delegate_0049a210;
// src: GUESS (confidence: low) [0x0049a210]
void Unregister_0049a210(const Delegate_0049a210& kDelegate);

struct Delegate_0071eb10;
// src: GUESS (confidence: low) [0x0049a310]
void Unregister_0071eb10(const Delegate_0071eb10& kDelegate);

struct Delegate_007177c0;
// src: GUESS (confidence: low) [0x0049a410]
void Unregister_007177c0(const Delegate_007177c0& kDelegate);

struct Delegate_0071f560;
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);

struct Delegate_0071f740;
// src: GUESS (confidence: low) [0x0049a610]
void Unregister_0071f740(const Delegate_0071f740& kDelegate);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Poster_0049d640
{
public:
    // src: GUESS (confidence: low) [0x0049d640]
    void UnregisterHandler(int arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x0049dac0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00492620]
    void OnEvent_00492620(int iArg);
    // src: GUESS (confidence: low) [0x0049d620]
    void OnEvent_0049d620(int iArg);
    // src: GUESS (confidence: low) [0x004925b0]
    void OnEvent_004925b0(int iArg);
    // src: GUESS (confidence: low) [0x00494040]
    void OnEvent_00494040(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
    // src: GUESS (confidence: low) [0x00492480]
    void OnEvent_00492480(int iArg);
    // src: GUESS (confidence: low) [0x004925a0]
    void OnEvent_004925a0(int iArg);

    char m_acPad00[0x690];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0049dac0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0049d9f0::UnregisterHandlers()
{
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_00492620;
        kDelegate.m_pTarget = this;
        Unregister_00713da0(reinterpret_cast<const Delegate_00713da0&>(kDelegate));
    }
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_0049d620;
        kDelegate.m_pTarget = this;
        Unregister_0049a010(reinterpret_cast<const Delegate_0049a010&>(kDelegate));
    }
    {
        HandlerDelegate_0049dac0<Poster_0049d640, int> kDelegate;
        kDelegate.m_pfnMethod = &Poster_0049d640::UnregisterHandler;
        kDelegate.m_pTarget = reinterpret_cast<Poster_0049d640*>(this);
        Unregister_0049a110(reinterpret_cast<const Delegate_0049a110&>(kDelegate));
    }
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_004925b0;
        kDelegate.m_pTarget = this;
        Unregister_0049a210(reinterpret_cast<const Delegate_0049a210&>(kDelegate));
    }
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_00494040;
        kDelegate.m_pTarget = this;
        Unregister_0071eb10(reinterpret_cast<const Delegate_0071eb10&>(kDelegate));
    }
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        Unregister_007177c0(reinterpret_cast<const Delegate_007177c0&>(kDelegate));
    }
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_00492480;
        kDelegate.m_pTarget = this;
        Unregister_0071f560(reinterpret_cast<const Delegate_0071f560&>(kDelegate));
    }
    if (m_uFlags & 1)
    {
        HandlerDelegate_0049dac0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_004925a0;
        kDelegate.m_pTarget = this;
        Unregister_0071f740(reinterpret_cast<const Delegate_0071f740&>(kDelegate));
    }
}
