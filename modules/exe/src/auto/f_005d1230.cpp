// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to Unregister_00712450, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_00712450;
// src: GUESS (confidence: low) [0x005ce970]
void Unregister_00712450(const Delegate_00712450& kDelegate);

// src: GUESS (confidence: low)
class Target_005d1230
{
public:
    // src: GUESS (confidence: low) [0x005cc710]
    void OnEvent_005cc710(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005d1230
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_005d1230* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_005d1230::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x005d1230]
void UnregisterHandler_005d1230(Target_005d1230* pTarget)
{
    NetDelegate_005d1230 kDelegate;
    kDelegate.m_pfnMethod = &Target_005d1230::OnEvent_005cc710;
    kDelegate.m_pTarget = pTarget;
    Unregister_00712450(*reinterpret_cast<const Delegate_00712450*>(&kDelegate));
}
