// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x004e14d0]
void PostNetSession_004e14d0(int value);

// src: GUESS (confidence: low) [0x005070c0]
void PostNetSession_005070c0(int value);

// src: GUESS (confidence: low) [0x004fb800]
void PostNetSession_004fb800(int value);

// src: GUESS (confidence: low)
class Poster_005c2ec0
{
public:
    // src: GUESS (confidence: low) [0x005c2ec0]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x005c0a10]
    void OnEvent_005c0a10(int iArg);
    // src: GUESS (confidence: low) [0x005c0a30]
    void OnEvent_005c0a30(int iArg);
    // src: GUESS (confidence: low) [0x005c0d40]
    void OnEvent_005c0d40(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005c2ec0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_005c2ec0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_005c2ec0::*m_pfnMethod)(int iArg);
};

void Poster_005c2ec0::PostDeferred()
{
    NetDelegate_005c2ec0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_005c2ec0::OnEvent_005c0a10;
    kDelegate.m_pTarget = this;
    PostNetSession_004e14d0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_005c2ec0::OnEvent_005c0a30;
    kDelegate.m_pTarget = this;
    PostNetSession_005070c0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_005c2ec0::OnEvent_005c0d40;
    kDelegate.m_pTarget = this;
    PostNetSession_004fb800((int)&kDelegate);
}
