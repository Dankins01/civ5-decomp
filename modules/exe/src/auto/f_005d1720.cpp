// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to UnregisterDelegate_005d0f70, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_005d0f70;
// src: GUESS (confidence: low) [0x005d0f70]
void UnregisterDelegate_005d0f70(const Delegate_005d0f70& kDelegate);

// src: GUESS (confidence: low)
class Target_005d1720
{
public:
    // src: GUESS (confidence: low) [0x005cc530]
    void OnEvent_005cc530(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005d1720
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_005d1720* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_005d1720::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x005d1720]
void UnregisterHandler_005d1720(Target_005d1720* pTarget)
{
    NetDelegate_005d1720 kDelegate;
    kDelegate.m_pfnMethod = &Target_005d1720::OnEvent_005cc530;
    kDelegate.m_pTarget = pTarget;
    UnregisterDelegate_005d0f70(*reinterpret_cast<const Delegate_005d0f70*>(&kDelegate));
}
