// Registers this object's 8 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x0049ab40]
void PostNetSession_0049ab40(int value);

// src: GUESS (confidence: low) [0x0049aba0]
void PostNetSession_0049aba0(int value);

// src: GUESS (confidence: low) [0x0049ac00]
void PostNetSession_0049ac00(int value);

// src: GUESS (confidence: low) [0x0049ac60]
void PostNetSession_0049ac60(int value);

// src: GUESS (confidence: low) [0x0049acc0]
void PostNetSession_0049acc0(int value);

// src: GUESS (confidence: low) [0x0049ad20]
void PostNetSession_0049ad20(int value);

// src: GUESS (confidence: low) [0x0049ad80]
void PostNetSession_0049ad80(int value);

// src: GUESS (confidence: low) [0x0049ade0]
void PostNetSession_0049ade0(int value);

// Another file's name for the code at the handler's address; only what this needs is declared.
// src: GUESS (confidence: low)
class Poster_0049d640
{
public:
    // src: GUESS (confidence: low) [0x0049d640]
    void UnregisterHandler(int arg);
};

// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x0049d9f0]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00492620]
    void OnEvent_00492620(int iArg);
    // src: GUESS (confidence: low) [0x0049d620]
    void OnEvent_0049d620(int iArg);
    // src: GUESS (confidence: low) [0x004925b0]
    void OnEvent_004925b0(int iArg);
    // src: GUESS (confidence: low) [0x00494040]
    void OnEvent_00494040(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
    // src: GUESS (confidence: low) [0x00492480]
    void OnEvent_00492480(int iArg);
    // src: GUESS (confidence: low) [0x004925a0]
    void OnEvent_004925a0(int iArg);

    char m_acPad00[0x690];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T, class Arg>
struct HandlerDelegate_0049d9f0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    T* m_pTarget;  // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

void HandlerSet_0049d9f0::RegisterHandlers()
{
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_00492620;
        kDelegate.m_pTarget = this;
        PostNetSession_0049ab40((int)&kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_0049d620;
        kDelegate.m_pTarget = this;
        PostNetSession_0049aba0((int)&kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<Poster_0049d640, int> kDelegate;
        kDelegate.m_pfnMethod = &Poster_0049d640::UnregisterHandler;
        kDelegate.m_pTarget = reinterpret_cast<Poster_0049d640*>(this);
        PostNetSession_0049ac00((int)&kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_004925b0;
        kDelegate.m_pTarget = this;
        PostNetSession_0049ac60((int)&kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_00494040;
        kDelegate.m_pTarget = this;
        PostNetSession_0049acc0((int)&kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        PostNetSession_0049ad20((int)&kDelegate);
    }
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_00492480;
        kDelegate.m_pTarget = this;
        PostNetSession_0049ad80((int)&kDelegate);
    }
    if (m_uFlags & 1)
    {
        HandlerDelegate_0049d9f0<HandlerSet_0049d9f0, int> kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_0049d9f0::OnEvent_004925a0;
        kDelegate.m_pTarget = this;
        PostNetSession_0049ade0((int)&kDelegate);
    }
}
