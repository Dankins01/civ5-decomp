// Posts 2 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x005d2600]
void PostNetSession_005d2600(int value);

// src: GUESS (confidence: low) [0x005d2660]
void PostNetSession_005d2660(int value);

// src: GUESS (confidence: low)
class Poster_0064f230
{
public:
    // src: GUESS (confidence: low) [0x0064f230]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x0064f140]
    void OnEvent_0064f140(int iArg);
    // src: GUESS (confidence: low) [0x0064f160]
    void OnEvent_0064f160(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0064f230
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0064f230* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0064f230::*m_pfnMethod)(int iArg);
};

void Poster_0064f230::PostDeferred()
{
    NetDelegate_0064f230 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0064f230::OnEvent_0064f140;
    kDelegate.m_pTarget = this;
    PostNetSession_005d2600((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_0064f230::OnEvent_0064f160;
    kDelegate.m_pTarget = this;
    PostNetSession_005d2660((int)&kDelegate);
}
