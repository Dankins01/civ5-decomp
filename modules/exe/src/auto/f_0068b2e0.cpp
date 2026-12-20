// Posts 6 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x0068b120]
void PostNetSession_0068b120(int value);

// src: GUESS (confidence: low) [0x0068b180]
void PostNetSession_0068b180(int value);

// src: GUESS (confidence: low) [0x004edcb0]
void PostNetSession_004edcb0(int value);

// src: GUESS (confidence: low) [0x0068b1e0]
void PostNetSession_0068b1e0(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x005d8f80]
void PostNetSession_005d8f80(int value);

// src: GUESS (confidence: low)
class Poster_0068b2e0
{
public:
    // src: GUESS (confidence: low) [0x0068b2e0]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x0068a900]
    void OnEvent_0068a900(int iArg);
    // src: GUESS (confidence: low) [0x0068b030]
    void OnEvent_0068b030(int iArg);
    // src: GUESS (confidence: low) [0x0068aeb0]
    void OnEvent_0068aeb0(int iArg);
    // src: GUESS (confidence: low) [0x00689c70]
    void OnEvent_00689c70(int iArg);
    // src: GUESS (confidence: low) [0x00689ce0]
    void OnEvent_00689ce0(int iArg);
    // src: GUESS (confidence: low) [0x006894f0]
    void OnEvent_006894f0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0068b2e0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0068b2e0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0068b2e0::*m_pfnMethod)(int iArg);
};

void Poster_0068b2e0::PostDeferred()
{
    NetDelegate_0068b2e0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0068b2e0::OnEvent_0068a900;
    kDelegate.m_pTarget = this;
    PostNetSession_0068b120((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0068b2e0::OnEvent_0068b030;
    kDelegate.m_pTarget = this;
    PostNetSession_0068b180((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0068b2e0::OnEvent_0068aeb0;
    kDelegate.m_pTarget = this;
    PostNetSession_004edcb0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0068b2e0::OnEvent_00689c70;
    kDelegate.m_pTarget = this;
    PostNetSession_0068b1e0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0068b2e0::OnEvent_00689ce0;
    kDelegate.m_pTarget = this;
    PostNetSession_005356c0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0068b2e0::OnEvent_006894f0;
    kDelegate.m_pTarget = this;
    PostNetSession_005d8f80((int)&kDelegate);
}
