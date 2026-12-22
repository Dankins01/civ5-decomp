// Posts 3 member-function delegates on this object to the net session, one after another:
// the same small record of a target object and the method to call on it, handed to each
// PostNetSession (which takes the record's address as its value).

// src: GUESS (confidence: low) [0x004c7550]
void PostNetSession_004c7550(int value);

// src: GUESS (confidence: low) [0x005fff90]
void PostNetSession_005fff90(int value);

// src: GUESS (confidence: low) [0x004ec170]
void PostNetSession_004ec170(int value);

// src: GUESS (confidence: low)
class Poster_00601430
{
public:
    // src: GUESS (confidence: low) [0x00601430]
    void PostDeferred();
    // src: GUESS (confidence: low) [0x006085f0]
    void OnEvent_006085f0(int iArg);
    // src: GUESS (confidence: low) [0x00609850]
    void OnEvent_00609850(int iArg);
    // src: GUESS (confidence: low) [0x00608d00]
    void OnEvent_00608d00(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_00601430
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00601430* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00601430::*m_pfnMethod)(int iArg);
};

void Poster_00601430::PostDeferred()
{
    NetDelegate_00601430 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00601430::OnEvent_006085f0;
    kDelegate.m_pTarget = this;
    PostNetSession_004c7550((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00601430::OnEvent_00609850;
    kDelegate.m_pTarget = this;
    PostNetSession_005fff90((int)&kDelegate);

    kDelegate.m_pfnMethod = &Poster_00601430::OnEvent_00608d00;
    kDelegate.m_pTarget = this;
    PostNetSession_004ec170((int)&kDelegate);
}
