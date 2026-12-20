// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x005c0690]
void PostNetSession_005c0690(int value);

// src: GUESS (confidence: low) [0x005c06f0]
void PostNetSession_005c06f0(int value);

// src: GUESS (confidence: low) [0x005c0750]
void PostNetSession_005c0750(int value);

// src: GUESS (confidence: low)
class Poster_005c0870
{
public:
    // src: GUESS (confidence: low) [0x005c0870]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x005b8470]
    void OnEvent_005b8470(int iArg);
    // src: GUESS (confidence: low) [0x005b86c0]
    void OnEvent_005b86c0(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005c0870
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_005c0870* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_005c0870::*m_pfnMethod)(int iArg);
};

void Poster_005c0870::PostDeferred()
{
    NetDelegate_005c0870 kDelegate;
    kDelegate.m_pfnMethod = &Poster_005c0870::OnEvent_005b8470;
    kDelegate.m_pTarget = this;
    PostNetSession_005c0690((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_005c0870::OnEvent_005b86c0;
    kDelegate.m_pTarget = this;
    PostNetSession_005c06f0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_005c0870::OnEvent_0084d8c0;
    kDelegate.m_pTarget = this;
    PostNetSession_005c0750((int)&kDelegate);
}
