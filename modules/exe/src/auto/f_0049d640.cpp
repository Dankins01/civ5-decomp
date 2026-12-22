// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to UnregisterDelegate_0049a710, which takes it out
// of its handler list. The argument is not used.

// src: GUESS (confidence: low)
struct Delegate_0049a710;
// src: GUESS (confidence: low) [0x0049a710]
void UnregisterDelegate_0049a710(const Delegate_0049a710& kDelegate);

// src: GUESS (confidence: low)
class Poster_0049d640
{
public:
    // src: GUESS (confidence: low) [0x0049d640]
    void UnregisterHandler(int iUnused);
    // src: GUESS (confidence: low) [0x0049d150]
    void OnEvent_0049d150(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0049d640
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0049d640* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0049d640::*m_pfnMethod)(int iArg);
};

void Poster_0049d640::UnregisterHandler(int iUnused)
{
    NetDelegate_0049d640 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0049d640::OnEvent_0049d150;
    kDelegate.m_pTarget = this;
    UnregisterDelegate_0049a710(*reinterpret_cast<const Delegate_0049a710*>(&kDelegate));
}
