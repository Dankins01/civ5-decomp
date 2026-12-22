// Unregisters two member-function handlers of this object, one after another: the same
// delegate (the target object and the method to call on it) is filled in for each and handed
// to UnregisterDelegate_005cf270 and then UnregisterDelegate_005cf370, which take it out of their handler lists.

// src: GUESS (confidence: low)
struct Delegate_005cf270;
// src: GUESS (confidence: low) [0x005cf270]
void UnregisterDelegate_005cf270(const Delegate_005cf270& kDelegate);

// src: GUESS (confidence: low)
struct Delegate_005cf370;
// src: GUESS (confidence: low) [0x005cf370]
void UnregisterDelegate_005cf370(const Delegate_005cf370& kDelegate);

// src: GUESS (confidence: low)
class Poster_0064ee70
{
public:
    // src: GUESS (confidence: low) [0x0064ee70]
    void UnregisterHandler();
    // src: GUESS (confidence: low) [0x0064ec00]
    void OnEvent_0064ec00(int iArg);
    // src: GUESS (confidence: low) [0x0064ecf0]
    void OnEvent_0064ecf0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0064ee70
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0064ee70* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0064ee70::*m_pfnMethod)(int iArg);
};

void Poster_0064ee70::UnregisterHandler()
{
    NetDelegate_0064ee70 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0064ee70::OnEvent_0064ec00;
    kDelegate.m_pTarget = this;
    UnregisterDelegate_005cf270(*reinterpret_cast<const Delegate_005cf270*>(&kDelegate));

    kDelegate.m_pfnMethod = &Poster_0064ee70::OnEvent_0064ecf0;
    kDelegate.m_pTarget = this;
    UnregisterDelegate_005cf370(*reinterpret_cast<const Delegate_005cf370*>(&kDelegate));
}
