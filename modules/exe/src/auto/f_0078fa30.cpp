// Takes two of this object's message handlers back out, one after another:
// the same small record of a target object and the method to call on it, handed to each
// function that removes it.

// src: GUESS (confidence: low) [0x0078f8d0]
struct Delegate_0078f8d0;
void Unregister_0078f8d0(const Delegate_0078f8d0& kDelegate);

// src: GUESS (confidence: low) [0x00710300]
struct Delegate_0071ecf0;
void Unregister_0071ecf0(const Delegate_0071ecf0& kDelegate);

// src: GUESS (confidence: low)
class Poster_0078fa70
{
public:
    // src: GUESS (confidence: low) [0x0078fa30]
    void TakeBackHandlers();
    // src: GUESS (confidence: low) [0x0078f8c0]
    void OnEvent_0078f8c0(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
};

// src: GUESS (confidence: low)
struct NetDelegate_0078fa30
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    Poster_0078fa70* m_pTarget;
    // src: GUESS (confidence: low)
    void (Poster_0078fa70::*m_pfnMethod)(int iArg);
};

void Poster_0078fa70::TakeBackHandlers()
{
    NetDelegate_0078fa30 kDelegate;
    kDelegate.m_pfnMethod = &Poster_0078fa70::OnEvent_0078f8c0;
    kDelegate.m_pTarget = this;
    Unregister_0078f8d0(reinterpret_cast<const Delegate_0078f8d0&>(kDelegate));

    kDelegate.m_pfnMethod = &Poster_0078fa70::OnEvent_0084d8c0;
    kDelegate.m_pTarget = this;
    Unregister_0071ecf0(reinterpret_cast<const Delegate_0071ecf0&>(kDelegate));
}
