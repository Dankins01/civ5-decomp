// Unregisters a member-function handler: builds the delegate (the target object and the
// method to call on it) on the stack and hands it to Unregister_00714430, which takes it out
// of its handler list.

// src: GUESS (confidence: low)
struct Delegate_00714430;
// src: GUESS (confidence: low) [0x00629bb0]
void Unregister_00714430(const Delegate_00714430& kDelegate);

// src: GUESS (confidence: low)
class Poster_00629cb0
{
public:
    // src: GUESS (confidence: low) [0x00629cb0]
    void UnregisterHandler();
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_00629cb0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_00629cb0* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_00629cb0::*m_pfnMethod)(int iArg);
};

void Poster_00629cb0::UnregisterHandler()
{
    NetDelegate_00629cb0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_00629cb0::OnEvent_0084d8c0;
    kDelegate.m_pTarget = this;
    Unregister_00714430(*reinterpret_cast<const Delegate_00714430*>(&kDelegate));
}
