// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x004f87e0]
void PostNetSession_004f87e0(int value);

// src: GUESS (confidence: low) [0x004f8840]
void PostNetSession_004f8840(int value);

// src: GUESS (confidence: low) [0x004f88a0]
void PostNetSession_004f88a0(int value);

// src: GUESS (confidence: low)
class Poster_004f9ba0
{
public:
    // src: GUESS (confidence: low) [0x004f9ba0]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x004f9410]
    void OnEvent_004f9410(int iArg);
    // src: GUESS (confidence: low) [0x004f35d0]
    void OnEvent_004f35d0(int iArg);
    // src: GUESS (confidence: low) [0x004f98a0]
    void OnEvent_004f98a0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_004f9ba0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_004f9ba0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_004f9ba0::*m_pfnMethod)(int iArg);
};

void Poster_004f9ba0::PostDeferred()
{
    NetDelegate_004f9ba0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_004f9ba0::OnEvent_004f9410;
    kDelegate.m_pTarget = this;
    PostNetSession_004f87e0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_004f9ba0::OnEvent_004f35d0;
    kDelegate.m_pTarget = this;
    PostNetSession_004f8840((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_004f9ba0::OnEvent_004f98a0;
    kDelegate.m_pTarget = this;
    PostNetSession_004f88a0((int)&kDelegate);
}
