// Posts a member-function delegate to the net session: a small record of a target object
// and the method to call on it, handed to PostNetSession_005d21e0 (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x005d21e0]
void PostNetSession_005d21e0(int value);

// src: GUESS (confidence: low)
class Target_005d50d0
{
public:
    // src: GUESS (confidence: low) [0x005d3f00]
    void OnEvent_005d3f00(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005d50d0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_005d50d0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_005d50d0::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x005d50d0]
void PostDeferred_005d50d0(Target_005d50d0* pTarget)
{
    NetDelegate_005d50d0 kDelegate;
    kDelegate.m_pfnMethod = &Target_005d50d0::OnEvent_005d3f00;
    kDelegate.m_pTarget = pTarget;
    PostNetSession_005d21e0((int)&kDelegate);
}
