// Posts a member-function delegate to the net session: a small record of a target object
// and the method to call on it, handed to PostNetSession_004f88a0 (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004f88a0]
void PostNetSession_004f88a0(int value);

// src: GUESS (confidence: low)
class Target_005d3230
{
public:
    // src: GUESS (confidence: low) [0x005d2f60]
    void OnEvent_005d2f60(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005d3230
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Target_005d3230* m_pTarget;
    // src: GUESS (confidence: low)
    void (Target_005d3230::*m_pfnMethod)(int iArg);
};

// src: GUESS (confidence: low) [0x005d3230]
void PostDeferred_005d3230(Target_005d3230* pTarget)
{
    NetDelegate_005d3230 kDelegate;
    kDelegate.m_pfnMethod = &Target_005d3230::OnEvent_005d2f60;
    kDelegate.m_pTarget = pTarget;
    PostNetSession_004f88a0((int)&kDelegate);
}
