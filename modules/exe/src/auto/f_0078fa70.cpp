// Posts 2 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x0078f9d0]
void PostNetSession_0078f9d0(int value);

// src: GUESS (confidence: low) [0x00722770]
void PostNetSession_00722770(int value);

// src: GUESS (confidence: low)
class Poster_0078fa70
{
public:
    // src: GUESS (confidence: low) [0x0078fa70]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x0078f8c0]
    void OnEvent_0078f8c0(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0078fa70
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0078fa70* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0078fa70::*m_pfnMethod)(int iArg);
};

void Poster_0078fa70::PostDeferred()
{
    NetDelegate_0078fa70 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0078fa70::OnEvent_0078f8c0;
    kDelegate.m_pTarget = this;
    PostNetSession_0078f9d0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0078fa70::OnEvent_0084d8c0;
    kDelegate.m_pTarget = this;
    PostNetSession_00722770((int)&kDelegate);
}
