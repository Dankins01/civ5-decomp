// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x004f6f30]
void PostNetSession_004f6f30(int value);

// src: GUESS (confidence: low) [0x004f7030]
void PostNetSession_004f7030(int value);

// src: GUESS (confidence: low) [0x004f7130]
void PostNetSession_004f7130(int value);

// src: GUESS (confidence: low)
class Poster_004f9bf0
{
public:
    // src: GUESS (confidence: low) [0x004f9bf0]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x004f9410]
    void OnEvent_004f9410(int iArg);
    // src: GUESS (confidence: low) [0x004f35d0]
    void OnEvent_004f35d0(int iArg);
    // src: GUESS (confidence: low) [0x004f98a0]
    void OnEvent_004f98a0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_004f9bf0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_004f9bf0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_004f9bf0::*m_pfnMethod)(int iArg);
};

void Poster_004f9bf0::PostDeferred()
{
    NetDelegate_004f9bf0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_004f9bf0::OnEvent_004f9410;
    kDelegate.m_pTarget = this;
    PostNetSession_004f6f30((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_004f9bf0::OnEvent_004f35d0;
    kDelegate.m_pTarget = this;
    PostNetSession_004f7030((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_004f9bf0::OnEvent_004f98a0;
    kDelegate.m_pTarget = this;
    PostNetSession_004f7130((int)&kDelegate);
}
