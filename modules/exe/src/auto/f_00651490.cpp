// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to Unregister_00711cd0, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_00711cd0;
// src: GUESS (confidence: low) [0x00651330]
void Unregister_00711cd0(const Delegate_00711cd0& kDelegate);

// src: GUESS (confidence: low)
class Poster_00651490
{
public:
    // src: GUESS (confidence: low) [0x00651490]
    void UnregisterHandler();
    // src: GUESS (confidence: low) [0x006510c0]
    void OnEvent_006510c0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_00651490
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00651490* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00651490::*m_pfnMethod)(int iArg);
};

void Poster_00651490::UnregisterHandler()
{
    NetDelegate_00651490 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00651490::OnEvent_006510c0;
    kDelegate.m_pTarget = this;
    Unregister_00711cd0(*reinterpret_cast<const Delegate_00711cd0*>(&kDelegate));
}
