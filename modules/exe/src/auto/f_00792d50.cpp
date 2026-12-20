// Posts 6 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x00721ff0]
void PostNetSession_00721ff0(int value);

// src: GUESS (confidence: low) [0x00722590]
void PostNetSession_00722590(int value);

// src: GUESS (confidence: low) [0x00792b80]
void PostNetSession_00792b80(int value);

// src: GUESS (confidence: low) [0x00792be0]
void PostNetSession_00792be0(int value);

// src: GUESS (confidence: low) [0x00792c40]
void PostNetSession_00792c40(int value);

// src: GUESS (confidence: low) [0x00792ca0]
void PostNetSession_00792ca0(int value);

// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low) [0x00792d50]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x00790970]
    void OnEvent_00790970(int iArg);
    // src: GUESS (confidence: low) [0x00790670]
    void OnEvent_00790670(int iArg);
    // src: GUESS (confidence: low) [0x00790e90]
    void OnEvent_00790e90(int iArg);
    // src: GUESS (confidence: low) [0x00790620]
    void OnEvent_00790620(int iArg);
    // src: GUESS (confidence: low) [0x00792370]
    void OnEvent_00792370(int iArg);
    // src: GUESS (confidence: low) [0x007909e0]
    void OnEvent_007909e0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_00792d50
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00792d50* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00792d50::*m_pfnMethod)(int iArg);
};

void Poster_00792d50::PostDeferred()
{
    NetDelegate_00792d50 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00792d50::OnEvent_00790970;
    kDelegate.m_pTarget = this;
    PostNetSession_00721ff0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00792d50::OnEvent_00790670;
    kDelegate.m_pTarget = this;
    PostNetSession_00722590((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00792d50::OnEvent_00790e90;
    kDelegate.m_pTarget = this;
    PostNetSession_00792b80((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00792d50::OnEvent_00790620;
    kDelegate.m_pTarget = this;
    PostNetSession_00792be0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00792d50::OnEvent_00792370;
    kDelegate.m_pTarget = this;
    PostNetSession_00792c40((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00792d50::OnEvent_007909e0;
    kDelegate.m_pTarget = this;
    PostNetSession_00792ca0((int)&kDelegate);
}
