// Posts 6 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x005070c0]
void PostNetSession_005070c0(int value);

// src: GUESS (confidence: low) [0x004c9a10]
void PostNetSession_004c9a10(int value);

// src: GUESS (confidence: low) [0x005356c0]
void PostNetSession_005356c0(int value);

// src: GUESS (confidence: low) [0x0059d6c0]
void PostNetSession_0059d6c0(int value);

// src: GUESS (confidence: low) [0x0059d720]
void PostNetSession_0059d720(int value);

// src: GUESS (confidence: low) [0x0059d780]
void PostNetSession_0059d780(int value);

// src: GUESS (confidence: low)
class Poster_0059d7e0
{
public:
    // src: GUESS (confidence: low) [0x0059d7e0]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x0059c990]
    void OnEvent_0059c990(int iArg);
    // src: GUESS (confidence: low) [0x0059c9b0]
    void OnEvent_0059c9b0(int iArg);
    // src: GUESS (confidence: low) [0x0059caa0]
    void OnEvent_0059caa0(int iArg);
    // src: GUESS (confidence: low) [0x0059c9d0]
    void OnEvent_0059c9d0(int iArg);
    // src: GUESS (confidence: low) [0x0059cfb0]
    void OnEvent_0059cfb0(int iArg);
    // src: GUESS (confidence: low) [0x0059d010]
    void OnEvent_0059d010(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0059d7e0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0059d7e0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0059d7e0::*m_pfnMethod)(int iArg);
};

void Poster_0059d7e0::PostDeferred()
{
    NetDelegate_0059d7e0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0059d7e0::OnEvent_0059c990;
    kDelegate.m_pTarget = this;
    PostNetSession_005070c0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0059d7e0::OnEvent_0059c9b0;
    kDelegate.m_pTarget = this;
    PostNetSession_004c9a10((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0059d7e0::OnEvent_0059caa0;
    kDelegate.m_pTarget = this;
    PostNetSession_005356c0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0059d7e0::OnEvent_0059c9d0;
    kDelegate.m_pTarget = this;
    PostNetSession_0059d6c0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0059d7e0::OnEvent_0059cfb0;
    kDelegate.m_pTarget = this;
    PostNetSession_0059d720((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0059d7e0::OnEvent_0059d010;
    kDelegate.m_pTarget = this;
    PostNetSession_0059d780((int)&kDelegate);
}
