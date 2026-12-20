// Posts a member-function delegate to the net session: a small record of a target object
// and the method to call on it, handed to PostNetSession_007856e0 (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x007856e0]
void PostNetSession_007856e0(int value);

// src: GUESS (confidence: low)
class Poster_00785740
{
public:
    // src: GUESS (confidence: low) [0x00785740]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x00785670]
    void OnEvent_00785670(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_00785740
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00785740* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00785740::*m_pfnMethod)(int iArg);
};

void Poster_00785740::PostDeferred()
{
    NetDelegate_00785740 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00785740::OnEvent_00785670;
    kDelegate.m_pTarget = this;
    PostNetSession_007856e0((int)&kDelegate);
}
