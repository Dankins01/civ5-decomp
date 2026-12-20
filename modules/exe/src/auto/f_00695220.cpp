// Posts a member-function delegate to the net session: a small record of a target object
// and the method to call on it, handed to PostNetSession_006951a0 (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x006951a0]
void PostNetSession_006951a0(int value);

// src: GUESS (confidence: low)
class Target_00695220
{
public:
    int m_iUnused;
};

// src: GUESS (confidence: low)
struct NetDelegate_00695220
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_00695220* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_00695220::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x00695220]
void PostDeferred_00695220(Target_00695220* pTarget, void (Target_00695220::*pfnMethod)(int iArg))
{
    NetDelegate_00695220 kDelegate;
    kDelegate.m_pfnMethod = pfnMethod;
    kDelegate.m_pTarget = pTarget;
    PostNetSession_006951a0((int)&kDelegate);
}
