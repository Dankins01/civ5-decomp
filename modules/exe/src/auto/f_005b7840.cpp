// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to UnregisterDelegate_005b75c0, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_005b75c0;
// src: GUESS (confidence: low) [0x005b75c0]
void UnregisterDelegate_005b75c0(const Delegate_005b75c0& kDelegate);

// src: GUESS (confidence: low)
class Poster_005b7840
{
public:
    // src: GUESS (confidence: low) [0x005b7840]
    void UnregisterHandler();
    // src: GUESS (confidence: low) [0x005b61b0]
    void OnEvent_005b61b0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_005b7840
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_005b7840* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_005b7840::*m_pfnMethod)(int iArg);
};

void Poster_005b7840::UnregisterHandler()
{
    NetDelegate_005b7840 kDelegate;
    kDelegate.m_pfnMethod = &Poster_005b7840::OnEvent_005b61b0;
    kDelegate.m_pTarget = this;
    UnregisterDelegate_005b75c0(*reinterpret_cast<const Delegate_005b75c0*>(&kDelegate));
}
