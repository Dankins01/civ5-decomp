// Posts a member-function delegate to the net session: a small record of a target object
// and the method to call on it, handed to PostNetSession_00629cd0 (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x00629cd0]
void PostNetSession_00629cd0(int value);

// src: GUESS (confidence: low)
class Poster_00629d30
{
public:
    // src: GUESS (confidence: low) [0x00629d30]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_00629d30
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00629d30* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00629d30::*m_pfnMethod)(int iArg);
};

void Poster_00629d30::PostDeferred()
{
    NetDelegate_00629d30 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00629d30::OnEvent_0084d8c0;
    kDelegate.m_pTarget = this;
    PostNetSession_00629cd0((int)&kDelegate);
}
