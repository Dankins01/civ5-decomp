// Takes this object's 10 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_0071efc0;
// src: GUESS (confidence: low) [0x005e1a00]
void Unregister_0071efc0(const Delegate_0071efc0& kDelegate);

struct Delegate_00714700;
// src: GUESS (confidence: low) [0x004c7a50]
void Unregister_00714700(const Delegate_00714700& kDelegate);

struct Delegate_007149d0;
// src: GUESS (confidence: low) [0x005cfd70]
void Unregister_007149d0(const Delegate_007149d0& kDelegate);

struct Delegate_007148e0;
// src: GUESS (confidence: low) [0x005cfc70]
void Unregister_007148e0(const Delegate_007148e0& kDelegate);

struct Delegate_00717f40;
// src: GUESS (confidence: low) [0x005351c0]
void Unregister_00717f40(const Delegate_00717f40& kDelegate);

struct Delegate_00714160;
// src: GUESS (confidence: low) [0x004ec170]
void Unregister_00714160(const Delegate_00714160& kDelegate);

struct Delegate_0059d620;
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);

struct Delegate_005e1b00;
// src: GUESS (confidence: low) [0x005e1b00]
void Unregister_005e1b00(const Delegate_005e1b00& kDelegate);

struct Delegate_005e1c00;
// src: GUESS (confidence: low) [0x005e1c00]
void Unregister_005e1c00(const Delegate_005e1c00& kDelegate);

struct Delegate_0071c4a0;
// src: GUESS (confidence: low) [0x004c8850]
void Unregister_0071c4a0(const Delegate_0071c4a0& kDelegate);

// src: GUESS (confidence: low)
class Resources_005df600
{
public:
    // src: GUESS (confidence: low) [0x005df600]
    void Release();
};
// src: GUESS (confidence: low) [0x018915b0]
extern int g_iValue_018915b0;

// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005e4210]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x005e21a0]
    void OnEvent_005e21a0(int iArg);
    // src: GUESS (confidence: low) [0x005e2250]
    void OnEvent_005e2250(int iArg);
    // src: GUESS (confidence: low) [0x005e24e0]
    void OnEvent_005e24e0(int iArg);
    // src: GUESS (confidence: low) [0x005e2400]
    void OnEvent_005e2400(int iArg);
    // src: GUESS (confidence: low) [0x005e3b40]
    void OnEvent_005e3b40(int iArg);
    // src: GUESS (confidence: low) [0x005e25d0]
    void OnEvent_005e25d0(int iArg);
    // src: GUESS (confidence: low) [0x005e2800]
    void OnEvent_005e2800(int iArg);
    // src: GUESS (confidence: low) [0x005e3e90]
    void OnEvent_005e3e90(int iArg);
    // src: GUESS (confidence: low) [0x005e4040]
    void OnEvent_005e4040(int iArg);
    // src: GUESS (confidence: low) [0x005e2a70]
    void OnEvent_005e2a70(int iArg);
};

// src: GUESS (confidence: low)
struct HandlerDelegate_005e4210
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_005e4100* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_005e4100::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_005e4100::UnregisterHandlers()
{
    reinterpret_cast<Resources_005df600*>(&g_iValue_018915b0)->Release();
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e21a0;
        kDelegate.m_pTarget = this;
        Unregister_0071efc0(reinterpret_cast<const Delegate_0071efc0&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e2250;
        kDelegate.m_pTarget = this;
        Unregister_00714700(reinterpret_cast<const Delegate_00714700&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e24e0;
        kDelegate.m_pTarget = this;
        Unregister_007149d0(reinterpret_cast<const Delegate_007149d0&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e2400;
        kDelegate.m_pTarget = this;
        Unregister_007148e0(reinterpret_cast<const Delegate_007148e0&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e3b40;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e25d0;
        kDelegate.m_pTarget = this;
        Unregister_00714160(reinterpret_cast<const Delegate_00714160&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e2800;
        kDelegate.m_pTarget = this;
        Attach0_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e3e90;
        kDelegate.m_pTarget = this;
        Unregister_005e1b00(reinterpret_cast<const Delegate_005e1b00&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e4040;
        kDelegate.m_pTarget = this;
        Unregister_005e1c00(reinterpret_cast<const Delegate_005e1c00&>(kDelegate));
    }
    {
        HandlerDelegate_005e4210 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_005e4100::OnEvent_005e2a70;
        kDelegate.m_pTarget = this;
        Unregister_0071c4a0(reinterpret_cast<const Delegate_0071c4a0&>(kDelegate));
    }
}
