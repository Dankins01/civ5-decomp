// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to Unregister_0071c950, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_0071c950;
// src: GUESS (confidence: low) [0x005d0e70]
void Unregister_0071c950(const Delegate_0071c950& kDelegate);

// src: GUESS (confidence: low)
class Target_005d2780
{
public:
    // src: GUESS (confidence: low) [0x005d1610]
    void OnEvent_005d1610(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005d2780
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_005d2780* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_005d2780::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x005d2780]
void UnregisterHandler_005d2780(Target_005d2780* pTarget)
{
    NetDelegate_005d2780 kDelegate;
    kDelegate.m_pfnMethod = &Target_005d2780::OnEvent_005d1610;
    kDelegate.m_pTarget = pTarget;
    Unregister_0071c950(*reinterpret_cast<const Delegate_0071c950*>(&kDelegate));
}
