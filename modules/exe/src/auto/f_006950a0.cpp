// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to UnregisterDelegate_00694f10, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_00694f10;
// src: GUESS (confidence: low) [0x00694f10]
void UnregisterDelegate_00694f10(const Delegate_00694f10& kDelegate);

// src: GUESS (confidence: low)
class Target_006950a0
{
public:
    int m_iUnused;
};

// src: GUESS (confidence: low)
struct NetDelegate_006950a0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_006950a0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_006950a0::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x006950a0]
void UnregisterHandler_006950a0(Target_006950a0* pTarget, void (Target_006950a0::*pfnMethod)(int iArg))
{
    NetDelegate_006950a0 kDelegate;
    kDelegate.m_pfnMethod = pfnMethod;
    kDelegate.m_pTarget = pTarget;
    UnregisterDelegate_00694f10(*reinterpret_cast<const Delegate_00694f10*>(&kDelegate));
}
