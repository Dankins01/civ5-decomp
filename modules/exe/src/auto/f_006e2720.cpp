// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x006e2640]
void PostNetSession_006e2640(int value);

// src: GUESS (confidence: low) [0x0061d930]
void PostNetSession_0061d930(int value);

// src: GUESS (confidence: low) [0x006e26a0]
void PostNetSession_006e26a0(int value);

// src: GUESS (confidence: low)
class Poster_006e2720
{
public:
    // src: GUESS (confidence: low) [0x006e2720]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x006e1f80]
    void OnEvent_006e1f80(int iArg);
    // src: GUESS (confidence: low) [0x006e23b0]
    void OnEvent_006e23b0(int iArg);
    // src: GUESS (confidence: low) [0x006e23d0]
    void OnEvent_006e23d0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_006e2720
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_006e2720* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_006e2720::*m_pfnMethod)(int iArg);
};

void Poster_006e2720::PostDeferred()
{
    NetDelegate_006e2720 kDelegate;
    kDelegate.m_pfnMethod = &Poster_006e2720::OnEvent_006e1f80;
    kDelegate.m_pTarget = this;
    PostNetSession_006e2640((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_006e2720::OnEvent_006e23b0;
    kDelegate.m_pTarget = this;
    PostNetSession_0061d930((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_006e2720::OnEvent_006e23d0;
    kDelegate.m_pTarget = this;
    PostNetSession_006e26a0((int)&kDelegate);
}
