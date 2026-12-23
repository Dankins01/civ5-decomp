// Takes this object's 4 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_004eecb0;
// src: GUESS (confidence: low) [0x004eecb0]
void Unregister_004eecb0(const Delegate_004eecb0& kDelegate);

struct Delegate_004eedb0;
// src: GUESS (confidence: low) [0x004eedb0]
void Unregister_004eedb0(const Delegate_004eedb0& kDelegate);

struct Delegate_004eeeb0;
// src: GUESS (confidence: low) [0x004eeeb0]
void Unregister_004eeeb0(const Delegate_004eeeb0& kDelegate);

struct Delegate_004eefb0;
// src: GUESS (confidence: low) [0x004eefb0]
void Unregister_004eefb0(const Delegate_004eefb0& kDelegate);

// src: GUESS (confidence: low)
class RefPool_0045a3b0
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern RefPool_0045a3b0 g_kRefPool_02ef9700;
// src: GUESS (confidence: low) [0x02ea5140]
extern RefPool_0045a3b0 g_kRefPool_02ea5140;

// src: GUESS (confidence: low)
class HandlerSet_004ef3c0
{
public:
    // src: GUESS (confidence: low) [0x004ef3c0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x004ef0b0]
    void OnEvent_004ef0b0(int iArg);
    // src: GUESS (confidence: low) [0x004ef320]
    void OnEvent_004ef320(int iArg);
    // src: GUESS (confidence: low) [0x004ee160]
    void OnEvent_004ee160(int iArg);
    // src: GUESS (confidence: low) [0x004eeb50]
    void OnEvent_004eeb50(int iArg);

    char m_acPad00[0x2ec];  // src: GUESS (confidence: low)
    int m_iHandle2ec;  // src: GUESS (confidence: low)
    int m_iHandle2f0;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HandlerDelegate_004ef3c0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_004ef3c0* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_004ef3c0::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_004ef3c0::UnregisterHandlers()
{
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004ef0b0;
        kDelegate.m_pTarget = this;
        Unregister_004eecb0(reinterpret_cast<const Delegate_004eecb0&>(kDelegate));
    }
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004ef320;
        kDelegate.m_pTarget = this;
        Unregister_004eedb0(reinterpret_cast<const Delegate_004eedb0&>(kDelegate));
    }
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004ee160;
        kDelegate.m_pTarget = this;
        Unregister_004eeeb0(reinterpret_cast<const Delegate_004eeeb0&>(kDelegate));
    }
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004eeb50;
        kDelegate.m_pTarget = this;
        Unregister_004eefb0(reinterpret_cast<const Delegate_004eefb0&>(kDelegate));
    }
    g_kRefPool_02ef9700.Release(m_iHandle2f0);
    g_kRefPool_02ea5140.Release(m_iHandle2ec);
}
