// Registers this object's 4 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004d44e0]
void PostNetSession_004d44e0(int value);

// src: GUESS (confidence: low) [0x0071fc80]
void PostNetSession_0071fc80(int value);

// src: GUESS (confidence: low) [0x004d2460]
void PostNetSession_004d2460(int value);

// src: GUESS (confidence: low) [0x004d24c0]
void PostNetSession_004d24c0(int value);

// src: GUESS (confidence: low)
class HandlerSet_00794c10
{
public:
    // src: GUESS (confidence: low) [0x00794c10]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x007943b0]
    void OnEvent_007943b0(int iArg);
    // src: GUESS (confidence: low) [0x007943c0]
    void OnEvent_007943c0(int iArg);
    // Empty; the linker folded it with the other one-argument no-ops at 0x0084d8c0.
    // src: GUESS (confidence: low) [0x0084d8c0]
    void OnEvent_0084d8c0(int iArg);
    // src: GUESS (confidence: low) [0x007943d0]
    void OnEvent_007943d0(int iArg);
};

// src: GUESS (confidence: low)
struct HandlerDelegate_00794c10
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_00794c10* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_00794c10::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_00794c10::RegisterHandlers()
{
    {
        HandlerDelegate_00794c10 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00794c10::OnEvent_007943b0;
        kDelegate.m_pTarget = this;
        PostNetSession_004d44e0((int)&kDelegate);
    }
    {
        HandlerDelegate_00794c10 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00794c10::OnEvent_007943c0;
        kDelegate.m_pTarget = this;
        PostNetSession_0071fc80((int)&kDelegate);
    }
    {
        HandlerDelegate_00794c10 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00794c10::OnEvent_0084d8c0;
        kDelegate.m_pTarget = this;
        PostNetSession_004d2460((int)&kDelegate);
    }
    {
        HandlerDelegate_00794c10 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_00794c10::OnEvent_007943d0;
        kDelegate.m_pTarget = this;
        PostNetSession_004d24c0((int)&kDelegate);
    }
}
