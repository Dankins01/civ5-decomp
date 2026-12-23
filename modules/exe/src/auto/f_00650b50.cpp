// Takes this object's 4 message handlers back out, one after another: the same small record of an
// object and the method to call on it, handed to each message's unregister call.

struct Delegate_00650140;
// src: GUESS (confidence: low) [0x00650140]
void Unregister_00650140(const Delegate_00650140& kDelegate);

struct Delegate_00650240;
// src: GUESS (confidence: low) [0x00650240]
void Unregister_00650240(const Delegate_00650240& kDelegate);

struct Delegate_00650340;
// src: GUESS (confidence: low) [0x00650340]
void Unregister_00650340(const Delegate_00650340& kDelegate);

struct Delegate_00650440;
// src: GUESS (confidence: low) [0x00650440]
void Unregister_00650440(const Delegate_00650440& kDelegate);

// src: GUESS (confidence: low)
class HandlerSet_00650ac0
{
public:
    // src: GUESS (confidence: low) [0x00650b50]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00650800]
    void OnEvent_00650800(int iArg);
    // src: GUESS (confidence: low) [0x00650920]
    void OnEvent_00650920(int iArg);
    // src: GUESS (confidence: low) [0x006509a0]
    void OnEvent_006509a0(int iArg);
    // src: GUESS (confidence: low) [0x00650a10]
    void OnEvent_00650a10(int iArg);
};

// src: GUESS (confidence: low)
struct HandlerDelegate_00650b50
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_00650ac0* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_00650ac0::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_00650ac0::UnregisterHandlers()
{
    {
        HandlerDelegate_00650b50 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650800;
        kDelegate.m_pTarget = this;
        Unregister_00650140(reinterpret_cast<const Delegate_00650140&>(kDelegate));
    }
    {
        HandlerDelegate_00650b50 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650920;
        kDelegate.m_pTarget = this;
        Unregister_00650240(reinterpret_cast<const Delegate_00650240&>(kDelegate));
    }
    {
        HandlerDelegate_00650b50 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_006509a0;
        kDelegate.m_pTarget = this;
        Unregister_00650340(reinterpret_cast<const Delegate_00650340&>(kDelegate));
    }
    {
        HandlerDelegate_00650b50 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650a10;
        kDelegate.m_pTarget = this;
        Unregister_00650440(reinterpret_cast<const Delegate_00650440&>(kDelegate));
    }
}
