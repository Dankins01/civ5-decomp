// Unregisters two member-function handlers of this object, one after another: the same
// delegate (the target object and the method to call on it) is filled in for each and handed
// to Unregister_00718e40 and then Unregister_00718d50, which take it out of their handler lists.

// src: GUESS (confidence: low)
struct Delegate_00718e40;
// src: GUESS (confidence: low) [0x005d0c70]
void Unregister_00718e40(const Delegate_00718e40& kDelegate);

// src: GUESS (confidence: low)
struct Delegate_00718d50;
// src: GUESS (confidence: low) [0x005d0d70]
void Unregister_00718d50(const Delegate_00718d50& kDelegate);

// src: GUESS (confidence: low)
class Poster_0064f230
{
public:
    // src: GUESS (confidence: low) [0x0064f1f0]
    void UnregisterHandler_0064f1f0();
    // src: GUESS (confidence: low) [0x0064f140]
    void OnEvent_0064f140(int iArg);
    // src: GUESS (confidence: low) [0x0064f160]
    void OnEvent_0064f160(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0064f1f0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0064f230* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0064f230::*m_pfnMethod)(int iArg);
};

void Poster_0064f230::UnregisterHandler_0064f1f0()
{
    NetDelegate_0064f1f0 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0064f230::OnEvent_0064f140;
    kDelegate.m_pTarget = this;
    Unregister_00718e40(*reinterpret_cast<const Delegate_00718e40*>(&kDelegate));

    kDelegate.m_pfnMethod = &Poster_0064f230::OnEvent_0064f160;
    kDelegate.m_pTarget = this;
    Unregister_00718d50(*reinterpret_cast<const Delegate_00718d50*>(&kDelegate));
}
