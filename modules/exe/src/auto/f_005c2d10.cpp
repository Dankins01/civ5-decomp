// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x004dfba0]
void PostNetSession_004dfba0(int value);

// src: GUESS (confidence: low) [0x00505db0]
void PostNetSession_00505db0(int value);

// src: GUESS (confidence: low) [0x004fb700]
void PostNetSession_004fb700(int value);

// src: GUESS (confidence: low)
class Poster_005c2d10
{
public:
    // src: GUESS (confidence: low) [0x005c2d10]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x005c0a10]
    void OnEvent_005c0a10(int iArg);
    // src: GUESS (confidence: low) [0x005c0a30]
    void OnEvent_005c0a30(int iArg);
    // src: GUESS (confidence: low) [0x005c0d40]
    void OnEvent_005c0d40(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005c2d10
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_005c2d10* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_005c2d10::*m_pfnMethod)(int iArg);
};

void Poster_005c2d10::PostDeferred()
{
    NetDelegate_005c2d10 kDelegate;
    kDelegate.m_pfnMethod = &Poster_005c2d10::OnEvent_005c0a10;
    kDelegate.m_pTarget = this;
    PostNetSession_004dfba0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_005c2d10::OnEvent_005c0a30;
    kDelegate.m_pTarget = this;
    PostNetSession_00505db0((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_005c2d10::OnEvent_005c0d40;
    kDelegate.m_pTarget = this;
    PostNetSession_004fb700((int)&kDelegate);
}
