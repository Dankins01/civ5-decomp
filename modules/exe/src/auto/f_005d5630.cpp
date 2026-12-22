// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to Unregister_00716140, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_00716140;
// src: GUESS (confidence: low) [0x005d0070]
void Unregister_00716140(const Delegate_00716140& kDelegate);

// src: GUESS (confidence: low)
class Target_005d5630
{
public:
    // src: GUESS (confidence: low) [0x005d4d90]
    void OnEvent_005d4d90(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005d5630
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_005d5630* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_005d5630::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x005d5630]
void UnregisterHandler_005d5630(Target_005d5630* pTarget)
{
    NetDelegate_005d5630 kDelegate;
    kDelegate.m_pfnMethod = &Target_005d5630::OnEvent_005d4d90;
    kDelegate.m_pTarget = pTarget;
    Unregister_00716140(*reinterpret_cast<const Delegate_00716140*>(&kDelegate));
}
